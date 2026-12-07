/*
 * XREFs of ndisHistogramDeleteAllEntries
 * Callers:
 *     ?ndisCollectHistogramsForIoctl@@YAJW4NDIS_HISTOGRAM_TYPE@@_NPEAEKAEAK@Z
 *     ?ndisReinitializeHistograms@@YAJXZ
 * Callees:
 *     ??_GNdisHistogramEntry@@QEAAPEAXI@Z
 */

void **ndisHistogramDeleteAllEntries()
{
  _DWORD *v0; // rbx
  void **result; // rax
  _QWORD *v2; // rcx

  v0 = qword_140121FA8;
  while ( 1 )
  {
    result = *(void ***)v0;
    if ( *(_DWORD **)v0 == v0 )
    {
      break;
    }
    if ( result[1] != v0 || (v2 = *result, *((void ***)*result + 1) != result) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v0 = v2;
    v2[1] = v0;
    if ( result != (void **)16 )
    {
      NdisHistogramEntry::`scalar deleting destructor'(result - 2);
    }
  }
  v0[4] = 0;
  return result;
}
