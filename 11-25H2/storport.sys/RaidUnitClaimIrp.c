/*
 * XREFs of RaidUnitClaimIrp
 * Callers:
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     McTemplateK0zqjuuujssstqq_EtwWriteTransfer
 *     RaidAdapterMapBuffers
 *     RaUnitAddToPendingList
 *     StorpDataInBufferAllocateMdlAndLockPages
 *     StorRemapSenseInfo
 *     TranslateToExtendedSrb
 */

__int64 __fastcall RaidUnitClaimIrp(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _DWORD *v5; // r15
  __int64 v6; // rsi
  _MDL *v7; // r14
  void *v8; // r12
  __int64 SecurityContext; // rbx
  __int64 v12; // rcx
  char v13; // r15
  unsigned int v14; // r11d
  _DWORD *v15; // rdi
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned __int64 v18; // rdx
  __int64 v19; // r10
  __int64 v20; // r8
  int v21; // ecx
  int v22; // ecx
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  unsigned __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int LowPart; // ecx
  KPROCESSOR_MODE RequestorMode; // r9
  __int64 result; // rax
  int **v33; // rdi
  bool v34; // zf
  int v35; // eax
  int *v36; // rax
  int v37; // edx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rax
  _IO_STACK_LOCATION *v41; // rax
  __int64 v42; // rax
  int *v43; // r8
  __int64 v44; // r14
  __int64 v45; // rdx
  __int64 v46; // rax
  int *v47; // rcx
  __int64 v48; // rdx
  int v49; // r9d
  _MDL *v50; // rcx
  unsigned __int8 v51; // cl
  __int64 v52; // rcx
  __int64 v53; // rdi
  __int64 v54; // rdx
  int v55; // eax
  char v56; // [rsp+80h] [rbp-68h]
  _MDL *v57; // [rsp+88h] [rbp-60h] BYREF
  __int64 v58; // [rsp+90h] [rbp-58h]
  __int64 v59; // [rsp+98h] [rbp-50h]
  __int64 v60; // [rsp+A0h] [rbp-48h]
  unsigned __int8 v61; // [rsp+F8h] [rbp+10h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0LL;
  v6 = *(_QWORD *)(a4 + 16);
  v7 = 0LL;
  v8 = 0LL;
  v56 = 0;
  v60 = 0LL;
  SecurityContext = (__int64)CurrentStackLocation->Parameters.Create.SecurityContext;
  v61 = 0;
  v57 = 0LL;
  if ( *(_BYTE *)(SecurityContext + 2) == 40 )
  {
    v12 = SecurityContext + *(unsigned int *)(SecurityContext + 52);
    *(_WORD *)v12 = 1;
    *(_DWORD *)(v12 + 4) = 4;
    *(_BYTE *)(v12 + 8) = *(_BYTE *)(a1 + 104);
    *(_BYTE *)(v12 + 9) = *(_BYTE *)(a1 + 105);
    *(_BYTE *)(v12 + 10) = *(_BYTE *)(a1 + 106);
    v13 = *(_BYTE *)(SecurityContext + 2);
    v58 = *(_QWORD *)(SecurityContext + 80);
    v59 = *(_QWORD *)(SecurityContext + 64);
    if ( v13 == 40 && !*(_DWORD *)(SecurityContext + 20) )
    {
      v14 = *(_DWORD *)(SecurityContext + 56);
      v15 = (_DWORD *)(SecurityContext + 56);
      v16 = 0LL;
      if ( !v14 )
      {
        goto LABEL_17;
      }
      while ( 1 )
      {
        v17 = *(unsigned int *)(SecurityContext + 4 * v16 + 120);
        if ( (unsigned int)v17 < 0x80 )
        {
          goto LABEL_12;
        }
        v18 = *(unsigned int *)(SecurityContext + 16);
        if ( (unsigned int)v17 >= (unsigned int)v18 )
        {
          goto LABEL_12;
        }
        v19 = v17 + SecurityContext;
        v20 = (unsigned int)v17;
        v21 = *(_DWORD *)(v17 + SecurityContext) - 64;
        if ( !v21 )
        {
          goto LABEL_10;
        }
        v22 = v21 - 1;
        if ( v22 )
        {
          break;
        }
        v23 = v20 + 56;
LABEL_11:
        if ( v23 <= v18 )
        {
          v61 = *(_BYTE *)(v19 + 9);
          goto LABEL_17;
        }
LABEL_12:
        v16 = (unsigned int)(v16 + 1);
        if ( (unsigned int)v16 >= v14 )
        {
          goto LABEL_17;
        }
      }
      if ( v22 != 1 )
      {
        goto LABEL_12;
      }
LABEL_10:
      v23 = v20 + 40;
      goto LABEL_11;
    }
    v61 = 0;
    v15 = (_DWORD *)(SecurityContext + 56);
    if ( v13 == 40 )
    {
LABEL_17:
      if ( (*(_BYTE *)(SecurityContext + 24) & 0xC0) == 0xC0 )
      {
        v24 = 0LL;
        if ( *v15 )
        {
          while ( 1 )
          {
            v25 = *(unsigned int *)(SecurityContext + 4 * v24 + 120);
            if ( (unsigned int)v25 >= 0x80 )
            {
              v26 = *(unsigned int *)(SecurityContext + 16);
              if ( (unsigned int)v25 <= (unsigned int)v26 )
              {
                v27 = v25 + SecurityContext;
                if ( *(_DWORD *)(v25 + SecurityContext) == 1 && v25 + 24 <= v26 )
                {
                  break;
                }
              }
            }
            v24 = (unsigned int)(v24 + 1);
            if ( (unsigned int)v24 >= *v15 )
            {
              goto LABEL_41;
            }
          }
          if ( v27 && *(_QWORD *)(v27 + 16) )
          {
            if ( !*v15 )
            {
              goto LABEL_33;
            }
            v28 = 0LL;
            while ( 1 )
            {
              v29 = *(unsigned int *)(SecurityContext + 4 * v28 + 120);
              if ( (unsigned int)v29 >= 0x80
                && (unsigned int)v29 < *(_DWORD *)(SecurityContext + 16)
                && *(_DWORD *)(v29 + SecurityContext) == 160 )
              {
                break;
              }
              v28 = (unsigned int)(v28 + 1);
              if ( (unsigned int)v28 >= *v15 )
              {
                goto LABEL_33;
              }
            }
            v7 = *(_MDL **)(v29 + SecurityContext + 8);
            if ( v7 )
            {
              v8 = *(void **)(v27 + 16);
              v57 = *(_MDL **)(v29 + SecurityContext + 8);
            }
            else
            {
LABEL_33:
              LowPart = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
              if ( LowPart == 315412 || LowPart == 315464 )
              {
                RequestorMode = a2->RequestorMode;
              }
              else
              {
                RequestorMode = 0;
              }
              v8 = *(void **)(v27 + 16);
              result = StorpDataInBufferAllocateMdlAndLockPages(&v57, *(_DWORD *)(v27 + 8), v8, RequestorMode);
              if ( (int)result < 0 )
              {
                return result;
              }
              v7 = v57;
            }
          }
        }
      }
    }
LABEL_41:
    v33 = (int **)(a1 + 24);
    v5 = (_DWORD *)SecurityContext;
  }
  else
  {
    v33 = (int **)(a1 + 24);
    *(_BYTE *)(SecurityContext + 6) = *(_BYTE *)(a1 + 105);
    *(_BYTE *)(SecurityContext + 5) = *(_BYTE *)(a1 + 104);
    *(_BYTE *)(SecurityContext + 7) = *(_BYTE *)(a1 + 106);
    v58 = *(_QWORD *)(SecurityContext + 48);
    v59 = *(_QWORD *)(SecurityContext + 24);
    v61 = *(_BYTE *)(SecurityContext + 11);
    v36 = *(int **)(a1 + 24);
    v37 = *v36;
    if ( *v36 == 1314275652 )
    {
      v38 = (__int64)v36 + 274;
    }
    else
    {
      v38 = (__int64)v36 + 482;
      if ( v37 != 1094997074 )
      {
        v38 = 98LL;
      }
    }
    if ( *(_BYTE *)v38 == 1 )
    {
      v39 = *(_QWORD *)(v6 + 760);
      if ( !v39 )
      {
        *(_BYTE *)(SecurityContext + 3) = 48;
        result = 3221225626LL;
        *(_DWORD *)(SecurityContext + 64) = -1073741670;
        return result;
      }
      if ( v37 == 1094997074 )
      {
        v40 = (__int64)(v36 + 152);
      }
      else if ( v37 == 1314275652 )
      {
        v40 = (__int64)(v36 + 100);
      }
      else
      {
        v40 = 232LL;
      }
      result = TranslateToExtendedSrb(
                 v39,
                 SecurityContext,
                 *(_DWORD *)(v6 + 744),
                 a4,
                 a3,
                 (*(_DWORD *)(*(_QWORD *)v40 + 184LL) & 0x80) != 0);
      if ( (int)result < 0 )
      {
        *(_BYTE *)(SecurityContext + 3) = 48;
        *(_DWORD *)(SecurityContext + 64) = result;
        return result;
      }
      *(_BYTE *)(v6 + 16) |= 0x40u;
      v5 = *(_DWORD **)(v6 + 760);
      *(_QWORD *)(v6 + 752) = SecurityContext;
      v41 = a2->Tail.Overlay.CurrentStackLocation;
      v60 = SecurityContext;
      SecurityContext = (__int64)v5;
      v56 = 1;
      v41->Parameters.WMI.ProviderId = (unsigned __int64)v5;
    }
  }
  v34 = StorEtwLoggingEnabled == 0;
  *(_QWORD *)(v6 + 160) = a2;
  *(_QWORD *)(v6 + 168) = SecurityContext;
  *(_QWORD *)(v6 + 224) = a1;
  *(_QWORD *)(v6 + 104) = a2->MdlAddress;
  *(_QWORD *)(v6 + 136) = v7;
  if ( !v34 )
  {
    IoGetActivityIdIrp(a2, (LPGUID)(v6 + 728));
  }
  if ( ((*v33)[1165] & 1) != 0 )
  {
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      v35 = v5[24];
    }
    else
    {
      v35 = *(_DWORD *)(SecurityContext + 56);
    }
    *(_DWORD *)(v6 + 20) = v35;
  }
  else
  {
    *(_WORD *)(v6 + 20) = -1;
    *(_BYTE *)(v6 + 22) = -1;
  }
  LOBYTE(v42) = *(_BYTE *)(v6 + 16) & 0xE7;
  *(_DWORD *)(v6 + 24) = 0;
  *(_QWORD *)(v6 + 192) = v8;
  *(_BYTE *)(v6 + 16) = v42 | 4;
  *(_QWORD *)(v6 + 176) = v58;
  HIDWORD(v42) = HIDWORD(v59);
  *(_QWORD *)(v6 + 184) = v59;
  if ( *(_BYTE *)(SecurityContext + 2) == 40 )
  {
    *((_QWORD *)v5 + 12) = v6;
    v43 = *v33;
    if ( **v33 == 1094997074 && (*((_BYTE *)v43 + 111) & 4) != 0 )
    {
      LODWORD(v42) = HIDWORD(KeGetPcr()[1].LockArray);
      _InterlockedIncrement(*(volatile signed __int32 **)(8 * v42 + *((_QWORD *)v43 + 771)));
      v44 = a4;
      v45 = **(_QWORD **)(8 * v42 + *((_QWORD *)v43 + 771));
      v5[11] = HIDWORD(v45);
      v5[8] = v45;
    }
    else
    {
      v44 = a4;
      v5[8] = *(_DWORD *)a4;
    }
  }
  else
  {
    *(_QWORD *)(SecurityContext + 48) = v6;
    if ( **v33 == 1094997074 && (*((_BYTE *)*v33 + 111) & 4) != 0 )
    {
      v44 = a4;
      *(_BYTE *)(SecurityContext + 8) = -1;
    }
    else
    {
      v44 = a4;
      *(_BYTE *)(SecurityContext + 8) = *(_BYTE *)a4;
    }
  }
  v46 = 79LL;
  v47 = *v33;
  v48 = *(_QWORD *)(v44 + 8);
  v49 = **v33;
  if ( *(_BYTE *)(SecurityContext + 2) == 40 )
  {
    if ( v49 != 1314275652 )
    {
      v46 = 131LL;
    }
    if ( ((v47[v46] + 7) & 0xFFFFFFF8) != 0 )
    {
      *(_QWORD *)(SecurityContext + 104) = v48;
    }
  }
  else
  {
    if ( v49 != 1314275652 )
    {
      v46 = 131LL;
    }
    if ( ((v47[v46] + 7) & 0xFFFFFFF8) != 0 )
    {
      *(_QWORD *)(SecurityContext + 56) = v48;
    }
  }
  if ( (unsigned int)RaidAdapterMapBuffers(*v33, (__int64)a2) == -1073741670 )
  {
    if ( *(_BYTE *)(SecurityContext + 2) == 40 )
    {
      if ( !v56 )
      {
        v5[11] = -1073741670;
LABEL_91:
        v50 = *(_MDL **)(v6 + 136);
        if ( v50 )
        {
          MmUnlockPages(v50);
          IoFreeMdl(*(PMDL *)(v6 + 136));
          *(_QWORD *)(v6 + 136) = 0LL;
        }
        return 3221225626LL;
      }
    }
    else if ( !v56 )
    {
      *(_QWORD *)(SecurityContext + 48) = *(_QWORD *)(v6 + 176);
      goto LABEL_90;
    }
    SecurityContext = v60;
    a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = v60;
LABEL_90:
    *(_DWORD *)(SecurityContext + 64) = -1073741670;
    goto LABEL_91;
  }
  v51 = *(_BYTE *)(a1 + 1860);
  if ( v61 > v51 )
  {
    v51 = v61;
  }
  StorRemapSenseInfo(v6, *(_QWORD *)(v44 + 24), v51);
  RaUnitAddToPendingList(a1, a2);
  if ( StorEtwLoggingEnabled )
  {
    if ( (v52 = *(_QWORD *)(v6 + 104)) != 0
      && (v53 = *(_QWORD *)(a1 + 8), (*(_DWORD *)(v53 + 152) & *(_DWORD *)(v52 + 44)) != 0)
      || (v54 = *(_QWORD *)(v6 + 136)) != 0
      && (v53 = *(_QWORD *)(a1 + 8), (*(_DWORD *)(v53 + 152) & *(_DWORD *)(v54 + 44)) != 0) )
    {
      if ( (byte_140176516 & 2) != 0 )
      {
        if ( v52 )
        {
          v55 = *(_DWORD *)(v52 + 44);
        }
        else
        {
          v55 = *(_DWORD *)(*(_QWORD *)(v6 + 136) + 44LL);
        }
        McTemplateK0zqjuuujssstqq_EtwWriteTransfer(
          a1 + 242,
          a1 + 177,
          a1 + 168,
          *(const wchar_t **)(*(_QWORD *)(a1 + 24) + 4720LL),
          *(_DWORD *)(*(_QWORD *)(a1 + 24) + 56LL),
          *(_QWORD *)(a1 + 24) + 5064LL,
          *(_BYTE *)(a1 + 104),
          *(_BYTE *)(a1 + 105),
          *(_BYTE *)(a1 + 106),
          a1 + 2104,
          (const char *)(a1 + 168),
          (const char *)(a1 + 177),
          (const char *)(a1 + 242),
          *(_BYTE *)(a1 + 506) & 1,
          *(_DWORD *)(v53 + 152),
          v55);
      }
    }
  }
  return 0LL;
}
