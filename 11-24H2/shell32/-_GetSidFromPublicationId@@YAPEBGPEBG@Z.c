/*
 * XREFs of ?_GetSidFromPublicationId@@YAPEBGPEBG@Z @ 0x1803A6924
 * Callers:
 *     ?RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z @ 0x1803A5D80 (-RepublishItems@CWSDPublisher@@UEAAJAEBU_GUID@@PEAUIObjectCollection@@@Z.c)
 * Callees:
 *     <none>
 */

wchar_t *__fastcall _GetSidFromPublicationId(const unsigned __int16 *a1)
{
  wchar_t *v2; // rax

  v2 = wcschr(a1, 0x5Fu);
  if ( v2 )
    return v2 + 1;
  else
    return (wchar_t *)a1;
}
