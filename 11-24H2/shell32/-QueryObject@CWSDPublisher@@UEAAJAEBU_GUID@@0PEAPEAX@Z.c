/*
 * XREFs of ?QueryObject@CWSDPublisher@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803A5B80
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800C5E10 (__.c)
 *     ?CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A33C0 (-CUserFilesDescriptionEnum_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWSDPublisher::QueryObject(CWSDPublisher *this, struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  IID *v4; // r8
  void **v5; // r9
  unsigned int v6; // r10d

  *a4 = 0LL;
  if ( _(&IID_IEnumUnknown, a2) )
    return (unsigned int)CUserFilesDescriptionEnum_CreateInstance(v4, v5);
  return v6;
}
