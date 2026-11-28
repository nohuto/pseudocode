/*
 * XREFs of UpdateAttributeListEntry @ 0x14025A198
 * Callers:
 *     NtfsRedoAttribute @ 0x1401B0670 (NtfsRedoAttribute.c)
 *     SplitFileRecord @ 0x1402598C8 (SplitFileRecord.c)
 *     MoveAttributeToOwnRecord @ 0x14025EC7C (MoveAttributeToOwnRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline @ 0x14004397C (Feature_915290426__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsChangeAttributeValue @ 0x14020EA90 (NtfsChangeAttributeValue.c)
 */

void __fastcall UpdateAttributeListEntry(
        _DWORD *a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        LARGE_INTEGER a8)
{
  __int64 v10; // rcx
  char *v11; // rax
  int v12; // ecx
  char *v13; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  int v15; // r9d
  char *v16; // rcx
  unsigned __int16 *v17; // rbx
  unsigned __int64 v18; // rax
  char *v19; // rdx
  unsigned __int16 *v20; // r15
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  char *v23; // r8
  char *v24; // rax
  char *v25; // r12
  char *v26; // r10
  char *v27; // rdx
  char *v28; // r11
  char *v29; // r9
  char *v30; // rbx
  char *v31; // r13
  unsigned __int16 *i; // r15
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  int v35; // [rsp+54h] [rbp-A4h] BYREF
  char *v36; // [rsp+58h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-98h] BYREF
  PVOID v38; // [rsp+68h] [rbp-90h]
  _DWORD *v39; // [rsp+70h] [rbp-88h]
  char *v40; // [rsp+78h] [rbp-80h]
  __int64 *v41; // [rsp+80h] [rbp-78h]
  _QWORD *v42; // [rsp+88h] [rbp-70h]
  __int64 QuadPart; // [rsp+90h] [rbp-68h]
  char *v44; // [rsp+98h] [rbp-60h]
  __int128 v45; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-48h]
  int v47; // [rsp+B8h] [rbp-40h]

  v39 = a3;
  v41 = a5;
  v42 = a7;
  QuadPart = a8.QuadPart;
  v36 = 0LL;
  Bcb = 0LL;
  v35 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0;
  v10 = *(_QWORD *)a8.QuadPart;
  if ( *(_BYTE *)(*(_QWORD *)a8.QuadPart + 8LL) )
  {
    NtfsMapAttributeValue((__int64)a1, a2, (PVOID *)&v36, &v35, &Bcb, a8);
    v11 = v36;
    v12 = v35;
  }
  else
  {
    v11 = (char *)(v10 + *(unsigned __int16 *)(v10 + 20));
    v36 = v11;
    v12 = *(_DWORD *)(v10 + 16);
    v35 = v12;
  }
  v13 = &v11[v12];
  v44 = v13;
  IsEnabledDeviceUsageNoInline = Feature_915290426__private_IsEnabledDeviceUsageNoInline();
  v16 = v36;
  if ( IsEnabledDeviceUsageNoInline )
  {
    v17 = (unsigned __int16 *)v36;
    v38 = v36;
    v18 = (unsigned __int64)v36;
    v19 = v36;
    v20 = (unsigned __int16 *)v36;
    while ( v18 < (unsigned __int64)v13 )
    {
      if ( (unsigned int)Feature_915290426__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( (unsigned int)((_DWORD)v13 - (_DWORD)v17) < 0x1A )
          goto LABEL_30;
        v21 = v17[2];
        if ( v21 != ((v21 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
          || (unsigned __int16)v21 < 0x1Au
          || *((_BYTE *)v17 + 7) != 26
          || ((2LL * *((unsigned __int8 *)v17 + 6) + 33) & 0xFFFFFFFFFFFFFFF8uLL) > v21 )
        {
          goto LABEL_30;
        }
      }
      else
      {
        v22 = v20[2];
        if ( (unsigned __int16)v22 < 0x1Au
          || *((_BYTE *)v17 + 7) != 26
          || 2 * (unsigned __int64)*((unsigned __int8 *)v17 + 6) + 26 > v22 )
        {
          goto LABEL_30;
        }
      }
      v17 = (unsigned __int16 *)((char *)v17 + v17[2]);
      v20 = v17;
      v18 = (unsigned __int64)v17;
      v38 = v17;
      v19 = (char *)v17;
      v16 = v36;
    }
    if ( v19 != v13 )
    {
LABEL_30:
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 221828, v15, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18800036284LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x36284u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 221828LL);
    }
  }
  v23 = v16;
  v40 = v16;
  v24 = v16;
  v25 = v16;
  v26 = v16;
  v27 = v16;
  v28 = v16;
  v29 = v16;
  v30 = v16;
  v31 = v16;
  for ( i = (unsigned __int16 *)v16; v24 < v13; i = (unsigned __int16 *)v23 )
  {
    if ( *((_WORD *)v29 + 12) == a4 )
    {
      v25 = v26;
      v27 = v28;
      v31 = (char *)i;
      if ( *((_DWORD *)v30 + 4) == *v39 )
        break;
    }
    v23 = &v25[*((unsigned __int16 *)v31 + 2)];
    v29 = v23;
    v27 = v23;
    v24 = v23;
    v40 = v23;
    v25 = v23;
    v26 = v23;
    v28 = v23;
    v30 = v23;
    v31 = v23;
  }
  if ( v27 >= v13 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 221869, (_DWORD)v29, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5D000362ADLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x362ADu);
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 221869LL);
  }
  v45 = *(_OWORD *)v23;
  v46 = *((_QWORD *)v23 + 2);
  v47 = *((_DWORD *)v23 + 6);
  v46 = *v41;
  LOWORD(v47) = a6;
  if ( v42 )
    *((_QWORD *)&v45 + 1) = *v42;
  LODWORD(Length) = 28;
  NtfsChangeAttributeValue(a1, a2, (_DWORD)v23 - (_DWORD)v16, &v45, Length, 0, 1, 0, 1, (__int64 *)QuadPart);
  if ( Bcb )
    CcUnpinData(Bcb);
}
