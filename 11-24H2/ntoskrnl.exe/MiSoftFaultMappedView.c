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
  _KPROCESS *v9; // rbx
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
  int v21; // ebx
  int v22; // eax
  int v23; // eax
  unsigned __int64 v24; // rcx
  unsigned __int8 v25; // [rsp+28h] [rbp-99h] BYREF
  int v26; // [rsp+2Ch] [rbp-95h]
  _KPROCESS *v27; // [rsp+30h] [rbp-91h]
  __int128 v28; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int64 v29; // [rsp+48h] [rbp-79h]
  unsigned __int64 v30; // [rsp+50h] [rbp-71h]
  __int64 v31; // [rsp+58h] [rbp-69h]
  unsigned __int64 v32; // [rsp+60h] [rbp-61h]
  _QWORD v33[16]; // [rsp+68h] [rbp-59h] BYREF

  v1 = *(_DWORD *)(a1 + 48);
  v29 = 0LL;
  v28 = 0LL;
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
  v26 = 0;
  v7 = 0LL;
  v30 = 0LL;
  v8 = *(_QWORD *)(v5 + 32);
  v9 = (_KPROCESS *)((char *)KeGetCurrentThread()->ApcState.Process + 1024);
  v27 = v9;
  v31 = v8;
  if ( !v8 )
  {
    return;
  }
  v10 = 0LL;
  v11 = *(_QWORD *)(a1 + 80);
  v12 = *(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32);
  v25 = 17;
  v13 = 8 * (v12 & 0xFFFFFFFFFLL) - 0x98000000000LL;
  v14 = (*(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32)) & 0xFFFFFFFFFLL;
  BYTE13(v28) |= 8u;
  v32 = 8 * v14 - 0x98000000000LL;
  *(_QWORD *)&v28 = v9;
  BYTE12(v28) = MiLockWorkingSetShared(v9);
LABEL_9:
  v15 = v26;
  while ( 1 )
  {
    if ( v13 > v32 || v11 > *(_QWORD *)(a1 + 88) || !v31 )
    {
      goto LABEL_58;
    }
    if ( v15 && (v15 & 7) == 0 )
    {
      if ( (unsigned int)MiWorkingSetIsContended((__int64)v9, BYTE13(v28) & 1) || KeShouldYieldProcessor() )
      {
        v20 = 1;
        goto LABEL_45;
      }
      if ( v10 && (*v10 & 0xFFFFFFFFFFELL) != 0 )
      {
        v20 = 1;
LABEL_46:
        MiUnlockProtoPoolPage((ULONG_PTR)v10, v25);
        v10 = 0LL;
        goto LABEL_47;
      }
      v15 = v26;
    }
    if ( v29 && (v13 & 0xFFF) != 0 )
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
      v23 = MiCompleteRestrictedImageFault((__int64)&v28, v30, v33, v7);
      v7 = 0LL;
      if ( !v23 )
      {
        break;
      }
    }
    if ( v29 )
    {
      MiUnlockPageTable((__int64)v9, v29);
    }
    if ( v20 == 1 )
    {
      if ( (BYTE13(v28) & 1) != 0 )
      {
        MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)v28, BYTE12(v28));
        BYTE13(v28) &= ~1u;
      }
      else
      {
        MiUnlockWorkingSetShared(v28, BYTE12(v28));
      }
    }
    v21 = (*(_DWORD *)(a1 + 48) >> 12) & 0x7F;
    if ( v20 == 1 )
    {
      MiLockWorkingSetShared(v27);
    }
    MiMakeSystemAddressValid(v13, v21, BYTE12(v28), 0);
    v9 = v27;
    v6 = v30;
    v29 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v15 = v26;
LABEL_17:
    v16 = *(_QWORD *)v13;
    v26 = ++v15;
    if ( !v16 )
    {
      if ( (v11 & 0xFFF) == 0 || !v10 )
      {
        if ( v10 )
        {
          MiUnlockProtoPoolPage((ULONG_PTR)v10, v25);
          v10 = 0LL;
        }
        if ( (_DWORD)v7 )
        {
          v22 = MiCompleteRestrictedImageFault((__int64)&v28, v6, v33, v7);
          v7 = 0LL;
          if ( !v22 )
          {
            goto LABEL_58;
          }
        }
        v10 = (_QWORD *)MiLockProtoPoolPage(v11, &v25);
        if ( !v10 )
        {
          v24 = (4096 - (v11 & 0xFFF)) & 0xFFFFFFF8;
          v11 += v24;
          v13 += v24;
          if ( v29 && v29 != ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
          {
            MiUnlockPageTable((__int64)v9, v29);
            v29 = 0LL;
          }
          goto LABEL_9;
        }
        v15 = v26;
      }
      if ( (*(_QWORD *)v11 & 1) != 0 )
      {
        v17 = MiLockLeafPage((unsigned __int64 *)v11, 0);
        if ( v17 )
        {
          if ( (*(_QWORD *)v11 & 1) != 0
            && (--v31, (*(_DWORD *)(v17 + 16) & 0x400LL) != 0)
            && (*(_DWORD *)(v17 + 32) & 0x40000000) == 0
            && MiImagePageOk((__int64)(v13 << 25) >> 16, v17, v18, (struct _LIST_ENTRY *)a1) )
          {
            v19 = 0xAAAAAAAAAAAAAAABuLL * ((v17 + 0x220000000000LL) >> 4);
            *(_QWORD *)(v17 + 24) = (*(_QWORD *)(v17 + 24) + 1LL) ^ (*(_QWORD *)(v17 + 24) ^ (*(_QWORD *)(v17 + 24) + 1LL)) & 0xC000000000000000uLL;
            _InterlockedAnd64((volatile signed __int64 *)(v17 + 24), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v19 != -1LL )
            {
              v33[v7] = v19;
              if ( !(_DWORD)v7 )
              {
                v6 = v13;
              }
              v7 = (unsigned int)(v7 + 1);
              v30 = v6;
              if ( (_DWORD)v7 == 16 )
              {
                MiUnlockProtoPoolPage((ULONG_PTR)v10, v25);
                v10 = 0LL;
                if ( !(unsigned int)MiCompleteRestrictedImageFault((__int64)&v28, v6, v33, 0x10u) )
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
        v9 = v27;
        v11 += 8LL;
        v13 += 8LL;
        goto LABEL_9;
      }
    }
    v11 += 8LL;
    v13 += 8LL;
  }
  v6 = v30;
LABEL_58:
  if ( v10 )
  {
    MiUnlockProtoPoolPage((ULONG_PTR)v10, v25);
  }
  if ( (_DWORD)v7 )
  {
    MiCompleteRestrictedImageFault((__int64)&v28, v6, v33, v7);
  }
LABEL_62:
  if ( v29 )
  {
    MiUnlockPageTable((__int64)v27, v29);
  }
  if ( (BYTE13(v28) & 1) != 0 )
  {
    MiUnlockWorkingSetExclusive((_MMSUPPORT_FULL *)v28, BYTE12(v28));
  }
  else
  {
    MiUnlockWorkingSetShared(v28, BYTE12(v28));
  }
}
