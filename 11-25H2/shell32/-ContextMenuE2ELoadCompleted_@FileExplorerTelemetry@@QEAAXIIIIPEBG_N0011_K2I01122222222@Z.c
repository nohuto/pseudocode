/*
 * XREFs of ?ContextMenuE2ELoadCompleted_@FileExplorerTelemetry@@QEAAXIIIIPEBG_N0011_K2I01122222222@Z @ 0x1802DF984
 * Callers:
 *     ??$ContextMenuE2ELoadCompleted@IAEBGAEBEAEAW4LOCATION_CONTEXT_FLAGS@@PEBG_NPEBGPEBGAEA_NAEA_NAEA_KAEA_KAEAIPEBGAEA_NAEA_N_K_K_K_K_K_K_KAEBI@FileExplorerTelemetry@@SAX$$QEAIAEBGAEBEAEAW4LOCATION_CONTEXT_FLAGS@@$$QEAPEBG$$QEA_N44AEA_N6AEA_K7AEAI466$$QEA_K999999AEBI@Z @ 0x1802D73B4 (--$ContextMenuE2ELoadCompleted@IAEBGAEBEAEAW4LOCATION_CONTEXT_FLAGS@@PEBG_NPEBGPEBGAEA_NAEA_NAEA.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@U3@U3@U4@U4@U4@U4@U2@U3@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@5566664533333333333@Z @ 0x1800060D0 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U2@U2@U-$_tlgWrapSz@G@@U-$_tlgWrap.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180083AD0 (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenuE2ELoadCompleted_(
        FileExplorerTelemetry *this,
        int a2,
        int a3,
        int a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        bool a7,
        const unsigned __int16 *a8,
        const unsigned __int16 *a9,
        bool a10,
        bool a11,
        unsigned __int64 a12,
        unsigned __int64 a13,
        unsigned int a14,
        const unsigned __int16 *a15,
        bool a16,
        bool a17,
        unsigned __int64 a18,
        unsigned __int64 a19,
        unsigned __int64 a20,
        unsigned __int64 a21,
        unsigned __int64 a22,
        unsigned __int64 a23,
        unsigned __int64 a24,
        unsigned __int64 a25)
{
  const struct _tlgProvider_t *v28; // rax
  __int64 v29; // r8
  __int64 v30; // r9
  int v31; // r10d
  bool v32; // [rsp+F8h] [rbp-80h] BYREF
  bool v33; // [rsp+F9h] [rbp-7Fh] BYREF
  bool v34; // [rsp+FAh] [rbp-7Eh] BYREF
  bool v35; // [rsp+FBh] [rbp-7Dh] BYREF
  unsigned int v36; // [rsp+FCh] [rbp-7Ch] BYREF
  unsigned int v37; // [rsp+100h] [rbp-78h] BYREF
  int v38; // [rsp+104h] [rbp-74h] BYREF
  int v39; // [rsp+108h] [rbp-70h] BYREF
  int v40; // [rsp+10Ch] [rbp-6Ch] BYREF
  __int64 v41; // [rsp+110h] [rbp-68h] BYREF
  __int64 v42; // [rsp+118h] [rbp-60h] BYREF
  __int64 v43; // [rsp+120h] [rbp-58h] BYREF
  __int64 v44; // [rsp+128h] [rbp-50h] BYREF
  __int64 v45; // [rsp+130h] [rbp-48h] BYREF
  __int64 v46; // [rsp+138h] [rbp-40h] BYREF
  __int64 v47; // [rsp+140h] [rbp-38h] BYREF
  __int64 v48; // [rsp+148h] [rbp-30h] BYREF
  __int64 v49; // [rsp+150h] [rbp-28h] BYREF
  __int64 v50; // [rsp+158h] [rbp-20h] BYREF
  __int64 v51; // [rsp+160h] [rbp-18h] BYREF
  __int64 v52; // [rsp+168h] [rbp-10h] BYREF
  __int64 v53; // [rsp+170h] [rbp-8h] BYREF
  __int64 v54; // [rsp+178h] [rbp+0h] BYREF
  __int64 v55; // [rsp+180h] [rbp+8h] BYREF
  __int64 v56; // [rsp+188h] [rbp+10h] BYREF
  __int64 v57; // [rsp+1A8h] [rbp+30h] BYREF

  v57 = (__int64)this;
  v28 = FileExplorerLogging::Provider((__int64)this);
  if ( *(_DWORD *)v28 > 5u )
  {
    if ( tlgKeywordOn((__int64)v28, 0x400000000000LL) )
    {
      v43 = a24;
      v44 = a23;
      v45 = a22;
      v46 = a21;
      v47 = a20;
      v48 = a19;
      v49 = a18;
      v50 = a13;
      v51 = a12;
      v52 = (__int64)a15;
      v36 = a14;
      LOBYTE(v57) = a17;
      v32 = a16;
      v33 = a11;
      v34 = a10;
      v53 = (__int64)a9;
      v54 = (__int64)a8;
      v35 = a7;
      v55 = (__int64)a6;
      v37 = a5;
      v41 = 0x1000000LL;
      v42 = a25;
      v38 = a4;
      v39 = a3;
      v40 = a2;
      v56 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v31,
        (int)&dword_1806D5FD1,
        v29,
        v30,
        (__int64)&v56,
        (__int64)&v40,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v37,
        (const WCHAR **)&v55,
        (__int64)&v35,
        (const WCHAR **)&v54,
        (const WCHAR **)&v53,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v57,
        (__int64)&v36,
        (const WCHAR **)&v52,
        (__int64)&v51,
        (__int64)&v50,
        (__int64)&v49,
        (__int64)&v48,
        (__int64)&v47,
        (__int64)&v46,
        (__int64)&v45,
        (__int64)&v44,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v41);
    }
  }
}
