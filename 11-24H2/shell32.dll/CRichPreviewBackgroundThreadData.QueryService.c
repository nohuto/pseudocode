/*
 * XREFs of ?QueryService@CRichPreviewBackgroundThreadData@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     __
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::QueryService(
        CRichPreviewBackgroundThreadData *this,
        struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v4; // r8
  void **v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11

  if ( _(&IID_IPreviewHost, a2) )
  {
    return (unsigned int)QISearch((void *)(v7 - 16), &stru_180641AC0, v4, v5);
  }
  else
  {
    *v5 = 0LL;
  }
  return v6;
}
