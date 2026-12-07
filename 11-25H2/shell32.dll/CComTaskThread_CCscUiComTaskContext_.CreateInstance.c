/*
 * XREFs of ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z
 * Callers:
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::CreateInstance(__int64 a1, _QWORD *a2)
{
  char *v4; // rbx

  v4 = (char *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_DWORD *)v4 = 1;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_QWORD *)v4 + 7) = a1;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
    *((_QWORD *)v4 + 12) = 0LL;
    *((_QWORD *)v4 + 13) = 0LL;
    InitializeCriticalSection((LPCRITICAL_SECTION)(v4 + 8));
  }
  else
  {
    v4 = 0LL;
  }
  *a2 = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
