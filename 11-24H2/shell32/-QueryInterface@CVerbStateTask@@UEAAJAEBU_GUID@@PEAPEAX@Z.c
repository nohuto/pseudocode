/*
 * XREFs of ?QueryInterface@CVerbStateTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7F00
 * Callers:
 *     ?QueryInterface@CVerbStateTask@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7F70 (-QueryInterface@CVerbStateTask@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7F80 (-QueryInterface@CVerbStateTask@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7F90 (-QueryInterface@CVerbStateTask@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7FA0 (-QueryInterface@CVerbStateTask@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVerbStateTask@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802A7FB0 (-QueryInterface@CVerbStateTask@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CVerbStateTask_CreateInstance @ 0x1802B0AD0 (CVerbStateTask_CreateInstance.c)
 * Callees:
 *     <none>
 */

int __fastcall CVerbStateTask::QueryInterface(CVerbStateTask *this, IID *riid, void **ppv)
{
  int result; // eax

  result = QISearch(this, &stru_18063C410, riid, ppv);
  if ( result < 0 )
    return QISearch(this, &`CRunnableTask::QueryInterface'::`2'::qit, riid, ppv);
  return result;
}
