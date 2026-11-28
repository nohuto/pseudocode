/*
 * XREFs of NtfsReplaceFileEas @ 0x1402433B8
 * Callers:
 *     NtfsPurgeKernelEA @ 0x1401D6F7C (NtfsPurgeKernelEA.c)
 *     NtfsAddEa @ 0x140243180 (NtfsAddEa.c)
 *     NtfsCommonSetEa @ 0x1402ABDE0 (NtfsCommonSetEa.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCreateAttributeWithValue @ 0x140141270 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateStandardInformation @ 0x140154E70 (NtfsUpdateStandardInformation.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

void __fastcall NtfsReplaceFileEas(_DWORD *a1, __int64 a2, int *a3, char a4)
{
  __int16 *Scb; // rdi
  char v9; // si
  char v10; // al
  int v11; // ecx
  char v12; // al
  int v13; // ecx
  int v14; // eax
  int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // edx
  unsigned int v18; // eax
  unsigned __int16 v19; // cx
  unsigned __int16 v20; // ax
  int v21; // r9d
  int v22; // r10d
  int v23; // r8d
  int v24; // r9d
  unsigned int v25; // r9d
  int *v26; // r10
  int v27; // eax
  int v28; // ecx
  _QWORD *v29; // r8
  _QWORD *v30; // r8
  __int64 v31; // r9
  bool v32; // zf
  signed __int64 *v33; // rsi
  signed __int64 *v34; // r9
  signed __int64 v35; // rcx
  int v36; // r8d
  signed __int64 v37; // r11
  bool v38; // zf
  signed __int64 v39; // r10
  SIZE_T Length; // [rsp+20h] [rbp-E8h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-E8h]
  size_t Size; // [rsp+28h] [rbp-E0h]
  size_t Sizea; // [rsp+28h] [rbp-E0h]
  char v44; // [rsp+50h] [rbp-B8h]
  char v45; // [rsp+51h] [rbp-B7h]
  __int16 *v46; // [rsp+58h] [rbp-B0h]
  _WORD v47[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v48; // [rsp+6Ch] [rbp-9Ch]
  __int64 v49[12]; // [rsp+70h] [rbp-98h] BYREF
  int v50; // [rsp+D0h] [rbp-38h]
  unsigned int v51; // [rsp+D4h] [rbp-34h]

  Scb = 0LL;
  v46 = 0LL;
  v9 = 0;
  v44 = 0;
  v45 = 0;
  v47[0] = *(_WORD *)a3;
  v48 = a3[2];
  v47[1] = *((_WORD *)a3 + 2);
  memset(v49, 0, 0x58uLL);
  v10 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
  v11 = a3[2];
  if ( v10 )
  {
    if ( v11 )
    {
      LODWORD(Length) = 8;
      NtfsChangeAttributeValue(a1, a2, 0, v47, Length, 1, 1, 0, 0, v49);
    }
    else
    {
      NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v49);
    }
  }
  else
  {
    if ( !v11 )
      goto LABEL_11;
    if ( v49[2] )
    {
      CcUnpinData((PVOID)v49[2]);
      v49[2] = 0LL;
    }
    if ( v49[5] )
    {
      CcUnpinData((PVOID)v49[5]);
      v49[5] = 0LL;
    }
    if ( v49[9] )
    {
      CcUnpinData((PVOID)v49[9]);
      v49[9] = 0LL;
    }
    memset(v49, 0, 0x58uLL);
    LODWORD(Size) = 8;
    NtfsCreateAttributeWithValue((__int64)a1, a2, 208, 0LL, v47, Size, 0, 0LL, 1, (char *)v49);
  }
  v9 = 1;
LABEL_11:
  if ( v49[2] )
  {
    CcUnpinData((PVOID)v49[2]);
    v49[2] = 0LL;
  }
  if ( v49[5] )
  {
    CcUnpinData((PVOID)v49[5]);
    v49[5] = 0LL;
  }
  if ( v49[9] )
  {
    CcUnpinData((PVOID)v49[9]);
    v49[9] = 0LL;
  }
  memset(v49, 0, 0x58uLL);
  v12 = NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, 0, (__int64)v49);
  v13 = a3[2];
  if ( v12 )
  {
    if ( v13 )
    {
      LODWORD(Lengtha) = a3[2];
      NtfsChangeAttributeValue(a1, a2, 0, *((void **)a3 + 2), Lengtha, 1, 1, 0, 0, v49);
      goto LABEL_52;
    }
    if ( *(_BYTE *)(v49[0] + 8) )
    {
      Scb = NtfsCreateScb((__int64)a1, a2, 224, &NtfsEmptyString, 0, 0LL, 0LL);
      v46 = Scb;
      NtfsAcquireExclusiveScbEx((__int64)a1, (__int64)Scb, 0);
      v44 = 1;
    }
    NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v49);
    if ( !v44 )
      goto LABEL_52;
    v26 = (int *)(Scb + 100);
    v27 = *((_DWORD *)Scb + 50);
    LOWORD(v28) = v27;
    if ( (v27 & 0x20000) != 0 && *((__int64 *)Scb + 3) > 0 )
    {
      v29 = Scb + 232;
      if ( *((__int64 *)Scb + 58) > 0 )
      {
        if ( (v27 & 0x200) != 0 )
        {
          v28 = *v26;
          Scb = v46;
        }
        *v29 = 0LL;
      }
    }
    *((_QWORD *)Scb + 3) = 0LL;
    if ( (v28 & 0x200) != 0 )
      Scb = v46;
    if ( (*v26 & 0x20000) == 0 )
    {
LABEL_86:
      v33 = (signed __int64 *)(Scb + 20);
      *((_QWORD *)Scb + 5) = 0LL;
      if ( (*v26 & 0x20000) == 0 || *((__int64 *)Scb + 4) >= 0 )
        goto LABEL_109;
      v34 = (signed __int64 *)(Scb + 232);
      v35 = 0LL;
      if ( *((__int64 *)Scb + 58) <= 0 )
        v35 = *((_QWORD *)Scb + 58);
      if ( v35 <= *v33 )
        goto LABEL_109;
      if ( (*v26 & 0x200) != 0 )
        Scb = v46;
      v36 = *v26;
      if ( (*v26 & 0x20000) != 0 )
      {
        v37 = *v34;
        if ( *v34 < v35 )
        {
          v38 = (*v26 & 0x200) == 0;
          goto LABEL_105;
        }
        if ( *v33 > v35 )
        {
          if ( *(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) && v35 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v39 = (v35 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v39 < v37 )
            {
              if ( (v36 & 0x200) != 0 )
                Scb = v46;
              *v34 = v39;
            }
            goto LABEL_108;
          }
          if ( (v36 & 0x200) == 0 )
            goto LABEL_107;
          v38 = v37 == v35;
LABEL_105:
          if ( !v38 )
            Scb = v46;
LABEL_107:
          *v34 = v35;
        }
      }
LABEL_108:
      *v33 = v35;
LABEL_109:
      *((_QWORD *)Scb + 4) = 0LL;
      *((_DWORD *)Scb + 128) |= 0x40u;
      goto LABEL_52;
    }
    v30 = Scb + 232;
    v31 = *((_QWORD *)Scb + 58);
    if ( v31 >= 0 )
    {
      if ( *((__int64 *)Scb + 5) <= 0 )
        goto LABEL_86;
      if ( !*(_QWORD *)(*((_QWORD *)Scb + 36) + 16LL) )
      {
        if ( (*v26 & 0x200) == 0 )
        {
LABEL_85:
          *v30 = 0LL;
          goto LABEL_86;
        }
        v32 = v31 == 0;
LABEL_83:
        if ( !v32 )
          Scb = v46;
        goto LABEL_85;
      }
      if ( v31 <= 0 )
        goto LABEL_86;
    }
    v32 = (*v26 & 0x200) == 0;
    goto LABEL_83;
  }
  if ( !v13 )
    goto LABEL_19;
  if ( v49[2] )
  {
    CcUnpinData((PVOID)v49[2]);
    v49[2] = 0LL;
  }
  if ( v49[5] )
  {
    CcUnpinData((PVOID)v49[5]);
    v49[5] = 0LL;
  }
  if ( v49[9] )
  {
    CcUnpinData((PVOID)v49[9]);
    v49[9] = 0LL;
  }
  memset(v49, 0, 0x58uLL);
  LODWORD(Sizea) = a3[2];
  NtfsCreateAttributeWithValue((__int64)a1, a2, 224, 0LL, *((void **)a3 + 2), Sizea, 0, 0LL, 1, (char *)v49);
LABEL_52:
  v9 = 1;
LABEL_19:
  if ( !v9 )
    goto LABEL_110;
  ++*(_WORD *)(a2 + 34);
  v14 = *(_DWORD *)(a2 + 176);
  v15 = v14 & 0x40000;
  if ( a3[2] )
  {
    if ( !v15 )
    {
      v16 = v14 | 0x40000;
LABEL_23:
      *(_DWORD *)(a2 + 176) = v16;
      *(_DWORD *)(a2 + 184) |= 4u;
      v45 = 1;
      Scb = v46;
    }
  }
  else if ( v15 )
  {
    v16 = v14 & 0xFFFBFFFF;
    goto LABEL_23;
  }
  if ( (*(_DWORD *)(a2 + 176) & 0x400) == 0 )
  {
    v17 = *a3;
    if ( *a3 )
    {
      v18 = a3[2];
      if ( v18 < v17 || v18 - v17 > 0xFFFF )
        v19 = 0;
      else
        v19 = *((_WORD *)a3 + 4) - v17;
      v20 = *(_WORD *)(a2 + 182);
      v21 = v20;
      if ( v20 <= 4u )
        v21 = 4;
      v22 = *(unsigned __int16 *)(a2 + 180);
      v23 = v21 + v22;
      v50 = v21 + v22;
      v24 = v19;
      if ( v19 <= 4u )
        v24 = 4;
      v25 = v17 + v24;
      v51 = v25;
      if ( (_WORD)v22 != *(_WORD *)a3 || v20 != v19 )
      {
        *(_WORD *)(a2 + 180) = *(_WORD *)a3;
        *(_WORD *)(a2 + 182) = v19;
      }
      if ( v25 == v23 )
        goto LABEL_37;
    }
    else
    {
      if ( !*(_WORD *)(a2 + 180) )
        goto LABEL_37;
      *(_DWORD *)(a2 + 180) = 0;
    }
    *(_DWORD *)(a2 + 184) |= 0x80u;
  }
LABEL_37:
  if ( v45 )
    NtfsUpdateStandardInformation((__int64)a1, a2, 0LL);
  if ( (a4 & 1) != 0 )
    NtfsPostUsnChangeWithOverrideOption((__int64)a1, a2, 0x400u, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 4) != 0 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    *(_DWORD *)(a2 + 4) &= ~0x10000000u;
    *(_DWORD *)(a2 + 4) |= 0x20000000u;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
    Scb = v46;
  }
LABEL_110:
  if ( v44 )
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 23), 0);
  if ( v49[2] )
  {
    CcUnpinData((PVOID)v49[2]);
    v49[2] = 0LL;
  }
  if ( v49[5] )
  {
    CcUnpinData((PVOID)v49[5]);
    v49[5] = 0LL;
  }
  if ( v49[9] )
    CcUnpinData((PVOID)v49[9]);
}
