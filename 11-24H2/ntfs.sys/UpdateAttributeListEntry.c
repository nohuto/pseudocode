/*
 * XREFs of UpdateAttributeListEntry
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsRedoAttribute
 *     SplitFileRecord
 * Callees:
 *     __security_check_cookie
 *     Feature_915290426__private_IsEnabledDeviceUsageNoInline
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsMapAttributeValue
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall UpdateAttributeListEntry(
        _LIST_ENTRY *a1,
        __int64 a2,
        _DWORD *a3,
        __int16 a4,
        __int64 *a5,
        __int16 a6,
        _QWORD *a7,
        __int64 *a8)
{
  __int64 v10; // rcx
  char *v11; // rax
  int v12; // ecx
  char *v13; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v15; // r9
  __int64 v16; // rcx
  unsigned __int16 *v17; // rbx
  unsigned __int64 v18; // rax
  char *v19; // rdx
  unsigned __int16 *v20; // r15
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  _QWORD *v23; // r8
  unsigned __int64 v24; // rax
  __int64 v25; // r12
  __int64 v26; // r10
  unsigned __int64 v27; // rdx
  __int64 v28; // r11
  __int64 v29; // r9
  __int64 v30; // rbx
  __int64 v31; // r13
  __int64 i; // r15
  SIZE_T Length; // [rsp+20h] [rbp-D8h]
  int v35; // [rsp+54h] [rbp-A4h] BYREF
  char *v36; // [rsp+58h] [rbp-A0h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-98h] BYREF
  PVOID v38; // [rsp+68h] [rbp-90h]
  _DWORD *v39; // [rsp+70h] [rbp-88h]
  __int64 v40; // [rsp+78h] [rbp-80h]
  __int64 *v41; // [rsp+80h] [rbp-78h]
  _QWORD *v42; // [rsp+88h] [rbp-70h]
  __int64 v43; // [rsp+90h] [rbp-68h]
  char *v44; // [rsp+98h] [rbp-60h]
  __int128 v45; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v46; // [rsp+B0h] [rbp-48h]
  int v47; // [rsp+B8h] [rbp-40h]

  v39 = a3;
  v41 = a5;
  v42 = a7;
  v43 = (__int64)a8;
  v36 = 0LL;
  Bcb = 0LL;
  v35 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0;
  v10 = *a8;
  if ( *(_BYTE *)(*a8 + 8) )
  {
    NtfsMapAttributeValue(a1, a2, (PVOID *)&v36, &v35, &Bcb, (LARGE_INTEGER)a8);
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
  v16 = (__int64)v36;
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
        {
          goto LABEL_30;
        }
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
      v16 = (__int64)v36;
    }
    if ( v19 != v13 )
    {
LABEL_30:
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x18800036284LL, v15, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x18800036284LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x36284u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 221828LL);
    }
  }
  v23 = (_QWORD *)v16;
  v40 = v16;
  v24 = v16;
  v25 = v16;
  v26 = v16;
  v27 = v16;
  v28 = v16;
  v29 = v16;
  v30 = v16;
  v31 = v16;
  for ( i = v16; v24 < (unsigned __int64)v13; i = (__int64)v23 )
  {
    if ( *(_WORD *)(v29 + 24) == a4 )
    {
      v25 = v26;
      v27 = v28;
      v31 = i;
      if ( *(_DWORD *)(v30 + 16) == *v39 )
      {
        break;
      }
    }
    v23 = (_QWORD *)(v25 + *(unsigned __int16 *)(v31 + 4));
    v29 = (__int64)v23;
    v27 = (unsigned __int64)v23;
    v24 = (unsigned __int64)v23;
    v40 = (__int64)v23;
    v25 = (__int64)v23;
    v26 = (__int64)v23;
    v28 = (__int64)v23;
    v30 = (__int64)v23;
    v31 = (__int64)v23;
  }
  if ( v27 >= (unsigned __int64)v13 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x5D000362ADLL, v29, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5D000362ADLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x362ADu);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), (_LIST_ENTRY *)a2, 221869LL);
  }
  v45 = *(_OWORD *)v23;
  v46 = v23[2];
  v47 = *((_DWORD *)v23 + 6);
  v46 = *v41;
  LOWORD(v47) = a6;
  if ( v42 )
  {
    *((_QWORD *)&v45 + 1) = *v42;
  }
  LODWORD(Length) = 28;
  NtfsChangeAttributeValue((__int64)a1, a2, (_DWORD)v23 - v16, &v45, Length, 0, 1, 0, 1, (_QWORD *)v43);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
