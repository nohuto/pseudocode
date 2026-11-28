/*
 * XREFs of NtfsOpenSystemFile @ 0x140282828
 * Callers:
 *     NtfsMountVolume @ 0x1401FE8F8 (NtfsMountVolume.c)
 *     NtfsUpgradeAttributeDefTable @ 0x140281F0C (NtfsUpgradeAttributeDefTable.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x14001F5F0 (NtfsIncrementCloseCounts.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A750 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsCreatePrerestartScb @ 0x140220FD8 (NtfsCreatePrerestartScb.c)
 */

__int16 __fastcall NtfsOpenSystemFile(__int64 a1, _WORD **a2, __int64 a3, int a4, __int64 a5, int a6, char a7)
{
  _QWORD *v9; // r14
  _WORD *v11; // rbx
  __int64 *v12; // rax
  __int16 v13; // cx
  __int64 v14; // rcx
  int v15; // r9d
  __int64 v16; // rax
  unsigned int *v17; // r13
  signed __int64 v18; // r9
  unsigned int v19; // ecx
  unsigned int v20; // eax
  signed __int64 *v21; // r10
  __int64 *v22; // r14
  __int64 v23; // rcx
  __int64 *v24; // r10
  unsigned int v25; // r9d
  signed __int64 v26; // r11
  bool v27; // zf
  signed __int64 v28; // rdi
  unsigned int v29; // ecx
  signed __int64 *v30; // r9
  __int64 v31; // r11
  bool v32; // zf
  signed __int64 v33; // r10
  bool v34; // sf
  _WORD *v36; // [rsp+58h] [rbp-60h]
  __int64 v37; // [rsp+60h] [rbp-58h] BYREF
  __int64 *v38; // [rsp+68h] [rbp-50h]
  __int64 *v39; // [rsp+70h] [rbp-48h]
  __int64 v40[2]; // [rsp+78h] [rbp-40h] BYREF

  v9 = a2;
  v11 = *a2;
  v36 = *a2;
  v37 = 0LL;
  *(_OWORD *)v40 = 0LL;
  v12 = 0LL;
  v38 = 0LL;
  if ( a4 == 8 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)v40, L"$Bad");
    v12 = v40;
    v38 = v40;
  }
  if ( !v11 )
  {
    WORD2(v37) = 0;
    LODWORD(v37) = a4;
    v13 = 1;
    if ( a4 )
      v13 = a4;
    HIWORD(v37) = v13;
    v11 = NtfsCreatePrerestartScb(a1, a3, &v37, a6, (const UNICODE_STRING *)v12, 0, 0);
    v36 = v11;
    NtfsAcquireExclusiveScbEx(a1, (__int64)v11, 0);
  }
  if ( a7 )
    *((_DWORD *)v11 + 128) |= 0x20u;
  if ( a5 )
  {
    v18 = -*(_DWORD *)(a3 + 356) & (unsigned __int64)(a5 + *(_DWORD *)(a3 + 356) - 1);
    v17 = (unsigned int *)(v11 + 100);
    v19 = *((_DWORD *)v11 + 50);
    v20 = v19;
    if ( (v19 & 0x20000) != 0 && *((_QWORD *)v11 + 3) > v18 )
    {
      v21 = (signed __int64 *)(v11 + 232);
      if ( *((_QWORD *)v11 + 58) > v18 )
      {
        if ( (v19 & 0x200) != 0 )
        {
          v20 = *v17;
          v11 = v36;
        }
        *v21 = v18;
      }
    }
    *((_QWORD *)v11 + 3) = v18;
    if ( (v20 & 0x20000) == 0 || *((_QWORD *)v11 + 4) >= a5 )
      goto LABEL_48;
    v22 = (__int64 *)(v11 + 232);
    v23 = *((_QWORD *)v11 + 58);
    if ( a5 < v23 )
      v23 = a5;
    v24 = (__int64 *)(v11 + 20);
    v39 = (__int64 *)(v11 + 20);
    if ( v23 <= *((_QWORD *)v11 + 5) )
    {
LABEL_48:
      *((_QWORD *)v11 + 4) = a5;
      if ( (*v17 & 0x200) != 0 )
        v11 = v36;
      v29 = *v17;
      if ( (*v17 & 0x20000) == 0 )
        goto LABEL_65;
      v30 = (signed __int64 *)(v11 + 232);
      v31 = *((_QWORD *)v11 + 58);
      if ( v31 >= a5 )
      {
        if ( *((_QWORD *)v11 + 5) <= a5 )
        {
LABEL_65:
          *((_QWORD *)v11 + 5) = a5;
          LOWORD(v16) = SetFlagInterlocked(v17, 0x20u);
          v9 = a2;
          goto LABEL_66;
        }
        if ( *(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL) && a5 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v33 = (a5 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v33 < v31 )
          {
            if ( (v29 & 0x200) != 0 )
              v11 = v36;
            *v30 = v33;
          }
          goto LABEL_65;
        }
        if ( (v29 & 0x200) == 0 )
        {
LABEL_64:
          *v30 = a5;
          goto LABEL_65;
        }
        v32 = v31 == a5;
      }
      else
      {
        v32 = (*v17 & 0x200) == 0;
      }
      if ( !v32 )
        v11 = v36;
      goto LABEL_64;
    }
    if ( (v20 & 0x200) != 0 )
      v11 = v36;
    v25 = *v17;
    if ( (*v17 & 0x20000) != 0 )
    {
      v26 = *v22;
      if ( *v22 < v23 )
      {
        v27 = (*v17 & 0x200) == 0;
        goto LABEL_44;
      }
      if ( *v24 > v23 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v11 + 36) + 16LL) )
        {
          if ( v23 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v25 & 0x200) != 0 && v26 != 0x7FFFFFFFFFFFFFFFLL )
              v11 = v36;
            *v22 = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v28 = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < v26 )
            {
              if ( (v25 & 0x200) != 0 )
                v11 = v36;
              *v22 = v28;
            }
          }
          goto LABEL_47;
        }
        if ( (v25 & 0x200) == 0 )
          goto LABEL_46;
        v27 = v26 == v23;
LABEL_44:
        if ( !v27 )
          v11 = v36;
LABEL_46:
        *v22 = v23;
      }
    }
LABEL_47:
    *v39 = v23;
    goto LABEL_48;
  }
  NtfsUpdateScbFromAttribute(a1, (__int64)v11, 0LL);
  v16 = *((_QWORD *)v11 + 3);
  if ( *((_QWORD *)v11 + 4) > v16 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      4595245,
      v15,
      (_DWORD *)(*((_QWORD *)v11 + 23) + 8LL),
      *((_QWORD *)v11 + 23),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10200461E2DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x461E2Du);
    NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v11 + 23) + 8, *((_QWORD *)v11 + 23), 4595245LL);
  }
  v17 = (unsigned int *)(v11 + 100);
LABEL_66:
  if ( a6 != 160 )
  {
    ClearFlagInterlocked(v17, 0x80000);
    LOWORD(v16) = v11[230] & 0xFF00;
    v34 = (__int16)v11[230] < 0;
    v11[230] = v16;
    if ( !v34 )
    {
      *((_DWORD *)v11 + 113) = 0;
      *((_BYTE *)v11 + 462) = 0;
    }
  }
  if ( a4 == 3 || a4 == 8 )
  {
    if ( !*((_QWORD *)v11 + 35) )
    {
      LOWORD(v16) = NtfsIncrementCloseCounts(v14, (__int64)v11, 1, 0);
      *((_QWORD *)v11 + 35) = 1LL;
    }
  }
  else
  {
    LOWORD(v16) = (unsigned __int16)NtfsCreateInternalAttributeStream(a1, (__int64)v11, 1, 0, 0LL, 0LL);
  }
  *v9 = v11;
  return v16;
}
