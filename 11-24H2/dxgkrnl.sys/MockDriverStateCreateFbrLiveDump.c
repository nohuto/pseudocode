/*
 * XREFs of ?MockDriverStateCreateFbrLiveDump@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$01@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapperByVal@$03@@U3@U3@U3@U3@U?$_tlgWrapSz@G@@U2@U1@U3@U3@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$01@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapperByVal@$03@@5555AEBU?$_tlgWrapSz@G@@435555@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     _tlgKeywordOn
 */

void __fastcall MockDriverStateCreateFbrLiveDump(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // [rsp+A0h] [rbp-80h] BYREF
  int v8; // [rsp+A4h] [rbp-7Ch] BYREF
  int v9; // [rsp+A8h] [rbp-78h] BYREF
  int v10; // [rsp+ACh] [rbp-74h] BYREF
  int v11; // [rsp+B0h] [rbp-70h] BYREF
  int v12; // [rsp+B4h] [rbp-6Ch] BYREF
  int v13; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v14; // [rsp+C0h] [rbp-60h]
  __int64 v15; // [rsp+C8h] [rbp-58h] BYREF
  void *v16; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-40h] BYREF
  _BYTE v19[56]; // [rsp+E8h] [rbp-38h] BYREF
  __int16 v20; // [rsp+130h] [rbp+10h] BYREF
  __int16 v21; // [rsp+138h] [rbp+18h] BYREF
  int v22; // [rsp+140h] [rbp+20h] BYREF
  int IsDebuggerPresent; // [rsp+148h] [rbp+28h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
      (DXGADAPTERSTOPRESETLOCKSHARED *)v19,
      (struct DXGADAPTER *)v1,
      1);
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v1);
    if ( *(_DWORD *)(v1 + 200) == 1 )
    {
      v14 = *(_QWORD *)(v1 + 412);
      if ( (unsigned int)dword_140169670 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_140169670, 0x400000020000LL) )
        {
          LOBYTE(v3) = 1;
          v22 = *(unsigned __int8 *)(v1 + 209);
          v18 = 0x1000000LL;
          IsDebuggerPresent = (unsigned __int8)WdIsDebuggerPresent(v3);
          v7 = *(_DWORD *)(v1 + 3264);
          v8 = *(unsigned __int8 *)(v1 + 3101);
          v20 = *(_WORD *)(v1 + 3052);
          v15 = *(_QWORD *)(v1 + 2056);
          v16 = *(void **)(v1 + 2048);
          v9 = *(_DWORD *)(v1 + 436);
          v10 = *(_DWORD *)(v1 + 432);
          v11 = *(_DWORD *)(v1 + 428);
          v12 = *(_DWORD *)(v1 + 424);
          v13 = *(_DWORD *)(v1 + 420);
          v17 = v14;
          v21 = 1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v4,
            byte_1401463F8,
            v5,
            v6,
            (__int64)&v21,
            (__int64)&v18,
            (__int64)&v17,
            (__int64)&v13,
            (__int64)&v12,
            (__int64)&v11,
            (__int64)&v10,
            (__int64)&v9,
            &v16,
            (__int64)&v15,
            (__int64)&v20,
            (__int64)&v8,
            (__int64)&v7,
            (__int64)&IsDebuggerPresent,
            (__int64)&v22);
        }
      }
    }
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v19);
  }
  DxgCreateLiveDumpWithWdLogs(0x193u, 2067LL, 1LL, *a1, a1[12], 1u);
}
