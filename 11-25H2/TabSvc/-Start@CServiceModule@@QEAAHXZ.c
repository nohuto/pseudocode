/*
 * XREFs of ?Start@CServiceModule@@QEAAHXZ @ 0x1800267DC
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800253F0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000149C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ @ 0x1800109B0 (-Reset@-$SH@PEAXVSH_HANDLE@@@@QEAAXXZ.c)
 *     WPP_SF_s @ 0x1800314E8 (WPP_SF_s.c)
 */

__int64 __fastcall CServiceModule::Start(CServiceModule *this)
{
  unsigned int v2; // edi
  int v3; // ebx
  HANDLE EventW; // rax
  struct _GUID *v5; // rcx
  __int64 v6; // rdx
  HANDLE v7; // rax
  HANDLE v8; // rax
  HANDLE v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v14; // [rsp+68h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      82LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  v2 = 0;
  v3 = 0;
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 14) = EventW;
  if ( !EventW )
  {
    v3 = -2147467259;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
      goto LABEL_21;
    v6 = 83LL;
LABEL_20:
    WPP_SF_s(
      *(_QWORD *)&v5[1].Data1,
      v6,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::Start");
LABEL_21:
    SH<void *,SH_HANDLE>::Reset((void **)this + 14);
    SH<void *,SH_HANDLE>::Reset((void **)this + 19);
    SH<void *,SH_HANDLE>::Reset((void **)this + 20);
    SH<void *,SH_HANDLE>::Reset((void **)this + 18);
    goto LABEL_22;
  }
  v7 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 18) = v7;
  if ( !v7 )
  {
    v3 = -2147467259;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
      goto LABEL_21;
    v6 = 84LL;
    goto LABEL_20;
  }
  v8 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 20) = v8;
  if ( !v8 )
  {
    v3 = -2147467259;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
      goto LABEL_21;
    v6 = 85LL;
    goto LABEL_20;
  }
  v9 = CreateEventW(0LL, 0, 0, 0LL);
  *((_QWORD *)this + 19) = v9;
  if ( !v9 )
  {
    v3 = -2147467259;
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (struct _GUID *)&WPP_GLOBAL_Control || (WPP_GLOBAL_Control[1].Data4[4] & 0x10) == 0 )
      goto LABEL_21;
    v6 = 86LL;
    goto LABEL_20;
  }
LABEL_22:
  if ( (unsigned int)dword_18004B1C8 > 5 && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v14 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v10,
      byte_180043F09,
      v11,
      v12,
      (__int64)&v14);
  }
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      87LL,
      &WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
      "PENSERVICE_CServiceModule::Start");
  LOBYTE(v2) = v3 == 0;
  return v2;
}
