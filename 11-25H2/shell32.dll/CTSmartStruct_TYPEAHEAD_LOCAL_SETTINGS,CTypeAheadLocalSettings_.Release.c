/*
 * XREFs of ?Release@?$CTSmartStruct@UTYPEAHEAD_LOCAL_SETTINGS@@VCTypeAheadLocalSettings@@@@QEAAXXZ
 * Callers:
 *     ??1CTypeAheadLocalSettings@@QEAA@XZ
 *     ?Init@CTypeAheadLocalSettings@@QEAAJPEBUTYPEAHEAD_LOCAL_SETTINGS@@@Z
 * Callees:
 *     ?Destroy@CTypeAheadLocalSettings@@SAXAEAUTYPEAHEAD_LOCAL_SETTINGS@@@Z
 */

void __fastcall CTSmartStruct<TYPEAHEAD_LOCAL_SETTINGS,CTypeAheadLocalSettings>::Release(__int128 *a1)
{
  __int128 v1; // xmm0
  _OWORD v2[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v3; // [rsp+40h] [rbp-18h]

  v1 = *a1;
  v2[1] = a1[1];
  v2[0] = v1;
  *(_QWORD *)&v1 = *((_QWORD *)a1 + 4);
  *a1 = 0LL;
  a1[1] = 0LL;
  *((_QWORD *)a1 + 4) = 0LL;
  v3 = v1;
  CTypeAheadLocalSettings::Destroy((LPVOID *)v2);
}
