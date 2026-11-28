/*
 * XREFs of ?ShellNewItemResult_@ShellNewItemMenuTelemetry@@QEAAXJPEBG0@Z @ 0x1804DDDD8
 * Callers:
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804DCEC0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800085A0 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U2@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTempl.c)
 *     ?Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800A979C (-Provider@FileExplorerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

void __fastcall ShellNewItemMenuTelemetry::ShellNewItemResult_(
        ShellNewItemMenuTelemetry *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  const int *v10; // rdx
  const WCHAR **v11; // rcx
  const WCHAR **v12; // [rsp+30h] [rbp-20h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+48h] [rbp-8h] BYREF
  __int64 v15; // [rsp+70h] [rbp+20h] BYREF
  __int64 v16; // [rsp+78h] [rbp+28h] BYREF

  v15 = (__int64)this;
  if ( a2 >= 0 || a2 == -2147023673 || a2 == -2144927744 )
  {
    v7 = FileExplorerLogging::Provider((__int64)this);
    if ( *(_DWORD *)v7 <= 5u )
      return;
    v14 = (__int64)a4;
    v10 = &dword_1806C478C;
    v13 = a3;
    v12 = (const WCHAR **)&v14;
    v11 = &v13;
  }
  else
  {
    v7 = FileExplorerLogging::Provider((__int64)this);
    if ( *(_DWORD *)v7 <= 2u )
      return;
    v13 = a4;
    v10 = (const int *)&unk_1806C47E7;
    v14 = (__int64)a3;
    v12 = &v13;
    v11 = (const WCHAR **)&v14;
  }
  v15 = 0x1000000LL;
  LODWORD(v16) = a2;
  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
    (int)v7,
    (int)v10,
    v8,
    v9,
    (__int64)&v16,
    v11,
    v12,
    (__int64)&v15);
}
