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
  _TP_WORK *v3; // rcx

  v2 = (_TP_WORK *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    WaitForThreadpoolWorkCallbacks(v2, 1);
  }
  v3 = (_TP_WORK *)*((_QWORD *)this + 3);
  if ( v3 )
  {
    CloseThreadpoolWork(v3);
    *((_QWORD *)this + 3) = 0LL;
  }
  CFSVPProvider::ReleaseWNFHandles(this);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
}
