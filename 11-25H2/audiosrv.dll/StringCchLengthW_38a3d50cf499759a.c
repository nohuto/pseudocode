/*
 * XREFs of StringCchLengthW
 * Callers:
 *     ??0AtmosCheck@@QEAA@XZ
 *     ?ScanForInstalledSpatialAudioSubtypeAppServices@@YAJPEAUSpatialAudioFormatSubtypeInfo@@HPEA_NPEBU_tlgProvider_t@@@Z
 * Callees:
 *     StringLengthWorkerW
 */

HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  HRESULT result; // eax
  _QWORD *v4; // r8

  result = StringLengthWorkerW(psz, cchMax, pcchLength);
  if ( result < 0 )
  {
    if ( v4 )
    {
      *v4 = 0LL;
    }
  }
  return result;
}
