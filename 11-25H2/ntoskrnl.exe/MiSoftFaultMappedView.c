/*
 * XREFs of MiSoftFaultMappedView
 * Callers:
 *     MiMapViewOfImageSection
 * Callees:
 *     __security_check_cookie
 *     KeShouldYieldProcessor
 *     MiCompleteRestrictedImageFault
 *     MiImagePageOk
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiUnlockPageTable
 *     MiUnlockProtoPoolPage
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 *     MiVadMapsLargeImage
 *     MiWorkingSetIsContended
 */

void __fastcall MiSoftFaultMappedView(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rcx
  __int64 *v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // r12
  __int64 v7; // r14
  __int64 v8; // rax
  struct _LIST_ENTRY **p_Blink; // rbx
  _QWORD *v10; // r15
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rcx
  ULONG_PTR v13; // rdi
  unsigned __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rax
  __int64 v17; // rbx
  __int64 v18; // r8
  unsigned __int64 v19; // r8
  int v20; // r12d
  unsigned __int64 v21; // rdx
  int v22; // ebx
  int v23; // eax
  unsigned __int64 v24; // rdx
  int v25; // eax
  unsigned __int64 v26; // rcx
  unsigned __int8 v27; // [rsp+28h] [rbp-99h] BYREF
  int v28; // [rsp+2Ch] [rbp-95h]
  struct _LIST_ENTRY **v29; // [rsp+30h] [rbp-91h]
  __int128 v30; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int64 v31; // [rsp+48h] [rbp-79h]
  unsigned __int64 v32; // [rsp+50h] [rbp-71h]
  __int64 v33; // [rsp+58h] [rbp-69h]
  unsigned __int64 v34; // [rsp+60h] [rbp-61h]
  _QWORD v35[16]; // [rsp+68h] [rbp-59h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v31 = 0LL;
  v30 = 0LL;
  if ( (v1 & 0xF80) == 0x80 || (v1 & 0x200000) == 0 && (v1 & 0x70) == 0x20 && (v1 & 0x400000) != 0 )
  {
    return;
  }
  if ( (unsigned int)MiVadMapsLargeImage(a1) )
  {
    return;
  }
  v4 = *(__int64 **)(v3 + 72);
  v5 = *v4;
  if ( (*(_DWORD *)(*v4 + 56) & 0x8000000) != 0 )
  {
    return;
  }
  v6 = 0LL;
  v28 = 0;
  v7 = 0LL;
  v32 = 0LL;
  v8 = *(_QWORD *)(v5 + 32);
  p_Blink = &KeGetCurrentThread()->ApcState.Process[2].ReadyListHead.Blink;
  v29 = p_Blink;
  v33 = v8;
  if ( !v8 )
  {
    return;
  }
  v10 = 0LL;
  v11 = *(_QWORD *)(a1 + 80);
  v12 = *(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32);
  v27 = 17;
  v13 = 8 * (v12 & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v14 = (*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) & 0xFFFFFFFFFLL;
  BYTE13(v30) |= 8u;
  v34 = 8 * v14 - 0x98000000000LL;
  *(_QWORD *)&v30 = p_Blink;
  BYTE12(v30) = MiLockWorkingSetShared((__int64)p_Blink);
LABEL_9:
  v15 = v28;
  while ( 1 )
  {
    if ( v13 > v34 || v11 > *(_QWORD *)(a1 + 88) || !v33 )
    {
      goto LABEL_58;
    }
    if ( v15 && (v15 & 7) == 0 )
    {
      if ( (unsigned int)MiWorkingSetIsContended((__int64)p_Blink, BYTE13(v30) & 1) || KeShouldYieldProcessor() )
      {
        v20 = 1;
        goto LABEL_45;
      }
      if ( v10 && (*v10 & 0xFFFFFFFFFFELL) != 0 )
      {
        v20 = 1;
LABEL_46:
        MiUnlockProtoPoolPage((ULONG_PTR)v10, v27);
        v10 = 0LL;
        goto LABEL_47;
      }
      v15 = v28;
    }
    if ( v31 && (v13 & 0xFFF) != 0 )
    {
      goto LABEL_17;
    }
    v20 = 2;
LABEL_45:
    if ( v10 )
    {
      goto LABEL_46;
    }
LABEL_47:
    if ( (_DWORD)v7 )
    {
      v25 = MiCompleteRestrictedImageFault((__int64)&v30, v32, v35, v7);
      v7 = 0LL;
      if ( !v25 )
      {
        break;
      }
    }
    v21 = v31;
    if ( v31 )
    {
      MiUnlockPageTable((__int64)p_Blink, v31);
    }
    if ( v20 == 1 )
    {
      LOBYTE(v21) = BYTE12(v30);
      if ( (BYTE13(v30) & 1) != 0 )
      {
        MiUnlockWorkingSetExclusive(v30, BYTE12(v30));
        BYTE13(v30) &= ~1u;
      }
      else
      {
        MiUnlockWorkingSetShared(v30, v21);
      }
    }
    v22 = (*(_DWORD *)(a1 + 48) >> 12) & 0x7F;
    if ( v20 == 1 )
    {
      MiLockWorkingSetShared((__int64)v29);
    }
    MiMakeSystemAddressValid(v13, v22, BYTE12(v30), 0);
    p_Blink = v29;
    v6 = v32;
    v31 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v15 = v28;
LABEL_17:
    v16 = *(_QWORD *)v13;
    v28 = ++v15;
    if ( !v16 )
    {
      if ( (v11 & 0xFFF) == 0 || !v10 )
      {
        if ( v10 )
        {
          MiUnlockProtoPoolPage((ULONG_PTR)v10, v27);
          v10 = 0LL;
        }
        if ( (_DWORD)v7 )
        {
          v23 = MiCompleteRestrictedImageFault((__int64)&v30, v6, v35, v7);
          v7 = 0LL;
          if ( !v23 )
          {
            goto LABEL_58;
          }
        }
        v10 = (_QWORD *)MiLockProtoPoolPage(v11, &v27);
        if ( !v10 )
        {
          v26 = (4096 - (v11 & 0xFFF)) & 0xFFFFFFF8;
          v11 += v26;
          v13 += v26;
          if ( v31 && v31 != ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
          {
            MiUnlockPageTable((__int64)p_Blink, v31);
            v31 = 0LL;
          }
          goto LABEL_9;
        }
        v15 = v28;
      }
      if ( (*(_QWORD *)v11 & 1) != 0 )
      {
        v17 = MiLockLeafPage((unsigned __int64 *)v11, 0);
        if ( v17 )
        {
          if ( (*(_QWORD *)v11 & 1) != 0
            && (--v33, (*(_DWORD *)(v17 + 16) & 0x400LL) != 0)
            && (*(_DWORD *)(v17 + 32) & 0x40000000) == 0
            && MiImagePageOk((__int64)(v13 << 25) >> 16, v17, v18, (struct _LIST_ENTRY *)a1) )
          {
            v19 = 0xAAAAAAAAAAAAAAABuLL * ((v17 + 0x220000000000LL) >> 4);
            *(_QWORD *)(v17 + 24) = (*(_QWORD *)(v17 + 24) + 1LL) ^ (*(_QWORD *)(v17 + 24) ^ (*(_QWORD *)(v17 + 24) + 1LL)) & 0xC000000000000000uLL;
            _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v19 != -1LL )
            {
              v35[v7] = v19;
              if ( !(_DWORD)v7 )
              {
                v6 = v13;
              }
              v7 = (unsigned int)(v7 + 1);
              v32 = v6;
              if ( (_DWORD)v7 == 16 )
              {
                MiUnlockProtoPoolPage((ULONG_PTR)v10, v27);
                v10 = 0LL;
                if ( !(unsigned int)MiCompleteRestrictedImageFault((__int64)&v30, v6, v35, 0x10u) )
                {
                  goto LABEL_62;
                }
                v7 = 0LL;
              }
            }
          }
          else
          {
            _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
        p_Blink = v29;
        v11 += 8LL;
        v13 += 8LL;
        goto LABEL_9;
      }
    }
    v11 += 8LL;
    v13 += 8LL;
  }
  v6 = v32;
LABEL_58:
  if ( v10 )
  {
    MiUnlockProtoPoolPage((ULONG_PTR)v10, v27);
  }
  if ( (_DWORD)v7 )
  {
    MiCompleteRestrictedImageFault((__int64)&v30, v6, v35, v7);
  }
LABEL_62:
  v24 = v31;
  if ( v31 )
  {
    MiUnlockPageTable((__int64)v29, v31);
  }
  LOBYTE(v24) = BYTE12(v30);
  if ( (BYTE13(v30) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive(v30, BYTE12(v30));
  }
  else
  {
    MiUnlockWorkingSetShared(v30, v24);
  }
}
