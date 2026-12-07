/*
 * XREFs of ?_GetSidFromPublicationId@@YAPEBGPEBG@Z
 * Callers:
 *     ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z
 * Callees:
 *     <none>
 */

wchar_t *__fastcall _GetSidFromPublicationId(const unsigned __int16 *a1)
{
  wchar_t *v2; // rax

  v2 = wcschr(a1, 0x5Fu);
  if ( v2 )
  {
    return v2 + 1;
  }
  else
  {
    return (wchar_t *)a1;
  }
}
