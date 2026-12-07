/*
 * XREFs of ??1CControlPanelTasks@@AEAA@XZ
 * Callers:
 *     ?Release@CControlPanelTasks@@QEAAKXZ
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_APPLETTASKS_Destroy@CControlPanelTasks@@AEAAXPEAUAPPLETTASKS@@@Z
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z
 *     ?DestroyCallback@?$CDSA_Base@UTASKWITHOVERRIDE@@@@QEAAXP6AHPEAUTASKWITHOVERRIDE@@PEAX@Z1@Z
 *     DSA_Destroy
 *     DSA_GetItemPtr
 */

void __fastcall CControlPanelTasks::~CControlPanelTasks(CControlPanelTasks *this)
{
  int *v2; // rax
  unsigned int v3; // ebx
  int v4; // ebp
  int i; // esi
  struct _DSA **ItemPtr; // rax
  CControlPanelTasks *v7; // rcx
  struct _DSA *v8; // rcx

  CDSA_Base<CONTROLPANELTASK>::DestroyCallback(
    (struct _DSA **)this,
    (int (__stdcall *)(void *, void *))CControlPanelTasks::_DestroyTaskCB);
  v2 = (int *)*((_QWORD *)this + 13);
  v3 = 0;
  if ( v2 )
  {
    v4 = *v2;
    for ( i = 0; i < v4; ++i )
    {
      ItemPtr = (struct _DSA **)DSA_GetItemPtr(*((HDSA *)this + 13), i);
      CControlPanelTasks::_APPLETTASKS_Destroy(v7, ItemPtr);
    }
    v8 = (struct _DSA *)*((_QWORD *)this + 13);
    if ( v8 )
    {
      DSA_Destroy(v8);
      *((_QWORD *)this + 13) = 0LL;
    }
  }
  do
  {
    CDSA_Base<TASKWITHOVERRIDE>::DestroyCallback((struct _DSA **)this + (int)v3++ + 1);
  }
  while ( v3 < 0xC );
  CZeroInitNew::operator delete(*((void **)this + 14));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  `eh vector destructor iterator'(
    (char *)this + 8,
    8LL,
    12LL,
    (void (__fastcall *)(char *))Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach);
}
