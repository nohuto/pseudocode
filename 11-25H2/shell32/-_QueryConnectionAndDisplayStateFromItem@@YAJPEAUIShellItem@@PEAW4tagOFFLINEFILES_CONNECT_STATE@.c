/*
 * XREFs of ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802AF6A0
 * Callers:
 *     ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x1802AD74C (-_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray.c)
 *     ?_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z @ 0x1802ADC18 (-_GetSyncStateOfMultiLocations@CSyncCommandState@@AEAAJPEAUIShellItemArray@@KPEAK@Z.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802AF498 (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802A361C (-ConvertItemToUNCPath@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z @ 0x1802A3878 (-CreateInstance@-$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@.c)
 *     ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x1802A3DBC (-DoTask@-$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV-$CComTask@VCCscComTaskContext@@@@@Z.c)
 *     ?Release@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ @ 0x1802A9C9C (-Release@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAKXZ.c)
 *     ?TerminateThread@?$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ @ 0x1802AAAA8 (-TerminateThread@-$CComTaskThread@VCCscUiComTaskContext@@@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _QueryConnectionAndDisplayStateFromItem(
        struct IShellItem *a1,
        enum tagOFFLINEFILES_CONNECT_STATE *a2,
        enum tagOFFLINEFILES_OFFLINE_REASON *a3,
        int *a4)
{
  int v5; // ebx
  int v6; // r12d
  int v7; // r15d
  int v8; // edi
  void *v9; // r14
  int v10; // eax
  void *v12; // [rsp+20h] [rbp-79h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-71h] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON *v14; // [rsp+30h] [rbp-69h]
  int *v15; // [rsp+38h] [rbp-61h]
  void **v16; // [rsp+40h] [rbp-59h] BYREF
  __int64 v17; // [rsp+48h] [rbp-51h]
  LPVOID v18; // [rsp+50h] [rbp-49h]
  __int64 v19; // [rsp+58h] [rbp-41h]
  __m128i si128; // [rsp+60h] [rbp-39h]
  __int64 v21; // [rsp+70h] [rbp-29h]
  int v22; // [rsp+78h] [rbp-21h]
  __int64 v23; // [rsp+7Ch] [rbp-1Dh]
  int v24; // [rsp+84h] [rbp-15h]
  _QWORD v25[3]; // [rsp+90h] [rbp-9h] BYREF
  int v26; // [rsp+A8h] [rbp+Fh]
  int v27; // [rsp+ACh] [rbp+13h]

  v15 = a4;
  v14 = a3;
  v5 = 0;
  *a2 = OFFLINEFILES_CONNECT_STATE_UNKNOWN;
  *a3 = OFFLINEFILES_OFFLINE_REASON_UNKNOWN;
  *a4 = 0;
  v6 = 0;
  v7 = 0;
  pv = 0LL;
  v8 = ConvertItemToUNCPath(a1, (unsigned __int16 **)&pv);
  if ( v8 >= 0 )
  {
    v25[0] = &CCscComTaskContext::`vftable';
    v25[1] = 0LL;
    v25[2] = 0LL;
    v26 = 0;
    v27 = -1;
    v12 = 0LL;
    v8 = CComTaskThread<CCscUiComTaskContext>::CreateInstance((__int64)v25, &v12);
    v9 = pv;
    if ( v8 >= 0 )
    {
      v17 = 0LL;
      v16 = &CQueryCscPropertyInfoTask::`vftable';
      v18 = pv;
      v19 = 0LL;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v21 = 0LL;
      v23 = 0LL;
      v24 = 1;
      v8 = CComTaskThread<CCscComTaskContext>::DoTask((__int64)v12, (__int64)&v16);
      if ( v8 >= 0 )
      {
        *a2 = (enum tagOFFLINEFILES_CONNECT_STATE)si128.m128i_i32[1];
        *v14 = (enum tagOFFLINEFILES_OFFLINE_REASON)si128.m128i_i32[2];
        v8 = v17;
        if ( (int)v17 >= 0 )
        {
          v6 = HIDWORD(v19);
          v7 = HIDWORD(v21);
        }
        v10 = 0;
        if ( (int)v17 >= 0 )
          v10 = v22;
        if ( v6 || v7 || v10 )
          v5 = 1;
        *v15 = v5;
      }
      CComTaskThread<CCscUiComTaskContext>::TerminateThread((__int64)v12);
      CComTaskThread<CCscUiComTaskContext>::Release((volatile signed __int32 *)v12);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)v8;
}
