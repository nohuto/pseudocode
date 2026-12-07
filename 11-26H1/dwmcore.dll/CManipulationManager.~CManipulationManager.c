/*
 * XREFs of ??1CManipulationManager@@MEAA@XZ
 * Callers:
 *     ??1CGlobalManipulationManager@@EEAA@XZ
 *     ??_ECManipulationManager@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CQueue@PEAVCResource@@@@QEAA@XZ
 *     ??1InteractionUpdate@CManipulationManager@@QEAA@XZ
 *     ??1MCCollections@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCBrushRenderingGraph@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CManipulationManager::~CManipulationManager(CManipulationManager *this)
{
  _DWORD *v2; // rdi
  int i; // esi

  *(_QWORD *)this = &CManipulationManager::`vftable';
  Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)this + 30);
  v2 = (_DWORD *)((char *)this + 232);
  if ( *((_QWORD *)this + 28) )
  {
    for ( i = 0; i < *v2; ++i )
    {
      Microsoft::WRL::ComPtr<CBrushRenderingGraph>::InternalRelease((__int64 *)(*((_QWORD *)this + 28) + 8LL * i));
    }
    operator delete(*((void **)this + 28));
    *((_QWORD *)this + 28) = 0LL;
  }
  *v2 = 0;
  *((_DWORD *)this + 59) = 0;
  MCCollections::~MCCollections((CManipulationManager *)((char *)this + 160));
  CQueue<CResource *>::~CQueue<CResource *>((_DWORD *)this + 20);
  CManipulationManager::InteractionUpdate::~InteractionUpdate((CManipulationManager *)((char *)this + 56));
  CManipulationManager::InteractionUpdate::~InteractionUpdate((CManipulationManager *)((char *)this + 32));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 3);
}
