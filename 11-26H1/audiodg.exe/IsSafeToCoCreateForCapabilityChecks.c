/*
 * XREFs of ?IsSafeToCoCreateForCapabilityChecks@@YA_NPEBG0@Z
 * Callers:
 *     ?GetModuleInfo@@YAXPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@AEBU_GUID@@PEAUIComCatalog@@PEAPEAG44PEA_NPEAUIPropertyStore@@@Z
 * Callees:
 *     <none>
 */

char __fastcall IsSafeToCoCreateForCapabilityChecks(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  wchar_t **i; // rbx
  __int64 j; // rdi

  for ( i = &off_1400E5460; i != (wchar_t **)&unk_1400E54A8; i += 3 )
  {
    if ( !(unsigned int)_o__wcsicmp((__int64)*i, (__int64)a1) )
    {
      for ( j = 0LL; (unsigned int)j < *((_DWORD *)i + 2); j = (unsigned int)(j + 1) )
      {
        if ( !(unsigned int)_o__wcsicmp(*(_QWORD *)&i[2][4 * j], (__int64)a2) )
        {
          return 0;
        }
      }
    }
  }
  return 1;
}
