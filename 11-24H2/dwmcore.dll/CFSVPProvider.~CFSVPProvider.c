/*
 * XREFs of ??1CFSVPProvider@@QEAA@XZ
 * Callers:
 *     ??1CDDisplayRenderTarget@@MEAA@XZ
 *     ??1CLegacyRenderTarget@@MEAA@XZ
 * Callees:
 *     ?ReleaseWNFHandles@CFSVPProvider@@AEAAXXZ
 */

void __fastcall CFSVPProvider::~CFSVPProvider(CFSVPProvider *this)
{
  _TP_WORK *v2; // rcx

  v2 = (_TP_WORK *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    WaitForThreadpoolWorkCallbacks(v2, 1);
    CloseThreadpoolWork(*((PTP_WORK *)this + 3));
    *((_QWORD *)this + 3) = 0LL;
  }
  CFSVPProvider::ReleaseWNFHandles(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
