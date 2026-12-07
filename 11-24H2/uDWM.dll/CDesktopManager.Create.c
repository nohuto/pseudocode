/*
 * XREFs of ?Create@CDesktopManager@@SAJPEAUIUnknown@@PEAPEAV1@@Z
 * Callers:
 *     ?DwmClientStartup@@YAJPEAUIUnknown@@@Z
 * Callees:
 *     ??0CDesktopManager@@AEAA@XZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CDesktopManager@@AEAAJPEAUIUnknown@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopManager::Create(struct IUnknown *a1, struct CDesktopManager **a2)
{
  CDesktopManager *v3; // rax
  CDesktopManager *v4; // rax
  struct CDesktopManager *v5; // rbx
  signed __int32 v6; // edi
  unsigned int v8; // eax

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v3 = (CDesktopManager *)DefaultHeap::AllocClear(0x520uLL);
  if ( !v3 )
  {
    v5 = 0LL;
    goto LABEL_7;
  }
  v4 = CDesktopManager::CDesktopManager(v3);
  v5 = v4;
  if ( !v4 )
  {
LABEL_7:
    v6 = -2147024882;
    v8 = 1697;
    goto LABEL_8;
  }
  v6 = CDesktopManager::Initialize(v4, a1);
  if ( v6 >= 0 )
  {
    g_pdmInstance = v5;
    goto LABEL_5;
  }
  v8 = 1701;
LABEL_8:
  MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180110BD0, 1LL, v6, v8, 0LL);
  if ( v5 )
  {
    CBaseObject::Release(v5);
  }
LABEL_5:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return (unsigned int)v6;
}
