/*
 * XREFs of KasaniBuildPc
 * Callers:
 *     KasaniSendReport
 *     KcsaniSendReport
 * Callees:
 *     KasaniGetModuleFromAddress
 *     memset_0
 */

bool __fastcall KasaniBuildPc(unsigned __int64 a1, _DWORD *a2)
{
  UNICODE_STRING v5; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(&v5.MaximumLength + 1) = 0;
  memset_0(a2, 0, 0x8CuLL);
  if ( !a1 )
  {
    return 1;
  }
  *(_DWORD *)&v5.Length = 0x800000;
  v5.Buffer = (wchar_t *)a2;
  return (int)KasaniGetModuleFromAddress(a1, &v5, a2 + 32, a2 + 33, a2 + 34) >= 0;
}
