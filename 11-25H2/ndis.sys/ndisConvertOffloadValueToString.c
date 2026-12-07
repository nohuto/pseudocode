/*
 * XREFs of ?ndisConvertOffloadValueToString@@YAHPEAU_UNICODE_STRING@@K@Z
 * Callers:
 *     ?ndisUpdateOffloadKeywords@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD_PARAMETERS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ndisConvertOffloadValueToString(struct _UNICODE_STRING *a1, int a2)
{
  int v2; // edx
  int v3; // edx
  wchar_t *v5; // rax

  if ( !a2 )
  {
    v5 = (wchar_t *)L"0";
    goto LABEL_10;
  }
  v2 = a2 - 1;
  if ( !v2 )
  {
    v5 = L"1";
    goto LABEL_10;
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    v5 = L"2";
LABEL_10:
    a1->Buffer = v5;
    return 0LL;
  }
  if ( v3 != 1 )
  {
    return 3221225485LL;
  }
  a1->Buffer = L"3";
  return 0LL;
}
