/*
 * XREFs of ?DpiOpmLogCreateContext@@YAXJI@Z
 * Callers:
 *     ?DpiPdoHandleOpmIoctlsInternal@@YAJPEAU_FDO_CONTEXT@@PEAU_PDO_CONTEXT@@KPEAXK2KPEA_K@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBX1IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteAgg@@YAJ011I2@ZPEBX@@SAJPEBU_tlgProvider_t@@PEBX1AEBU?$_tlgWrapperByVal@$07@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@D@@@Z
 *     _tlgKeywordOn
 */

void __fastcall DpiOpmLogCreateContext(int a1, int a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessImageFileName; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  const CHAR *v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h] BYREF
  _QWORD v12[3]; // [rsp+50h] [rbp-18h] BYREF
  int v13; // [rsp+80h] [rbp+18h] BYREF
  int v14; // [rsp+88h] [rbp+20h] BYREF

  if ( (unsigned int)dword_1401695C8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1401695C8, 0x400000000400LL) )
    {
      CurrentProcess = PsGetCurrentProcess(v5, v4);
      ProcessImageFileName = PsGetProcessImageFileName(CurrentProcess);
      v13 = a1;
      v14 = a2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v8,
        byte_14014851D,
        v9,
        (__int64)v12,
        (__int64)&v11,
        (__int64)&v14,
        (__int64)&v13,
        &v10,
        ProcessImageFileName,
        33556480LL,
        1LL);
    }
  }
}
