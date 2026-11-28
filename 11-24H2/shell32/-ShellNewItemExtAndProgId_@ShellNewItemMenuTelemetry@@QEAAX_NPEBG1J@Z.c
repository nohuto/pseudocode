/*
 * XREFs of ?ShellNewItemExtAndProgId_@ShellNewItemMenuTelemetry@@QEAAX_NPEBG1J@Z @ 0x1804DDCF4
 * Callers:
 *     ??$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAEAY0EA@GAEAJ@Z @ 0x1804DB784 (--$ShellNewItemExtAndProgId@AEAHAEAPEBGAEAY0EA@GAEAJ@ShellNewItemMenuTelemetry@@SAXAEAHAEAPEBGAE.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000849C (--$Write@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByV.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall ShellNewItemMenuTelemetry::ShellNewItemExtAndProgId_(
        ShellNewItemMenuTelemetry *this,
        char a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  const struct _tlgProvider_t *v8; // rax
  __int64 v9; // r8
  __int64 v10; // r9
  const int *v11; // rdx
  __int64 *v12; // rcx
  __int64 *v13; // [rsp+40h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-20h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF
  __int64 v16[2]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v17; // [rsp+90h] [rbp+20h] BYREF
  __int64 v18; // [rsp+98h] [rbp+28h] BYREF

  v17 = (__int64)this;
  if ( a2 )
  {
    v8 = FileExplorerLogging::Provider((__int64)this);
    if ( *(_DWORD *)v8 <= 5u )
      return;
    v11 = (const int *)&unk_1806C471C;
    LODWORD(v17) = a5;
    v13 = &v14;
    v12 = v16;
    v14 = 0x1000000LL;
    v16[0] = (__int64)a3;
    LOBYTE(v18) = a2;
  }
  else
  {
    v8 = FileExplorerLogging::Provider((__int64)this);
    if ( *(_DWORD *)v8 <= 2u )
      return;
    v11 = &dword_1806C46AC;
    LODWORD(v17) = a5;
    v13 = v16;
    v12 = &v14;
    v16[0] = 0x1000000LL;
    v14 = (__int64)a3;
    LOBYTE(v18) = 0;
  }
  v15 = (__int64)a4;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
    (int)v8,
    (int)v11,
    v9,
    v10,
    (__int64)&v18,
    (const WCHAR **)v12,
    (const WCHAR **)&v15,
    (__int64)&v17,
    (__int64)v13);
}
