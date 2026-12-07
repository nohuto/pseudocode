/*
 * XREFs of ?CreateAndInitialize@ProgressTile@@SAJPEAVElement@DirectUI@@AEBURUNNING_SHARE_INFO@@HPEAUIShellTaskScheduler@@PEAPEAV23@@Z
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QEAAJPEBURUNNING_SHARE_INFO@@H@Z
 * Callees:
 *     ?_InitUI@ProgressTile@@AEAAJPEAUIShellTaskScheduler@@@Z
 *     ?CloneRunningShareInfo@@YAJAEBURUNNING_SHARE_INFO@@PEAU1@@Z
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z
 */

__int64 __fastcall ProgressTile::CreateAndInitialize(
        struct DirectUI::Element *a1,
        const struct RUNNING_SHARE_INFO *a2,
        int a3,
        struct IShellTaskScheduler *a4,
        struct DirectUI::Element **a5)
{
  struct DirectUI::Element **v5; // r14
  LPVOID v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  int Element; // ebx

  v5 = a5;
  *a5 = 0LL;
  if ( *((_QWORD *)a2 + 4) && (*((_QWORD *)a2 + 6) || *((_DWORD *)a2 + 4) == 2) )
  {
    v10 = DirectUI::HAllocAndZero((DirectUI *)0x1E0);
    v11 = (__int64)v10;
    if ( v10 )
    {
      DirectUI::TouchButton::TouchButton((__int64)v10);
      *(_DWORD *)(v11 + 368) = 0;
      *(_QWORD *)v11 = &ProgressTile::`vftable';
      *(_QWORD *)(v11 + 464) = 0LL;
      Element = DirectUI::TouchButton::Initialize(v11, 11LL, (__int64)a1, 0LL);
      if ( Element < 0
        || (a5 = 0LL,
            Element = CDUIResourceManager::CreateElement(
                        (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                        L"ProgressTile",
                        (struct DirectUI::Element *)v11,
                        a1,
                        0LL,
                        (struct DirectUI::Element **)&a5),
            Element < 0)
        || (Element = CloneRunningShareInfo(a2, (struct RUNNING_SHARE_INFO *)(v11 + 384)), Element < 0)
        || (*(_DWORD *)(v11 + 456) = a3, Element = ProgressTile::_InitUI((ProgressTile *)v11, a4), Element < 0) )
      {
        LOBYTE(v12) = 1;
        DirectUI::Element::Destroy(v11, v12);
      }
      else
      {
        *v5 = (struct DirectUI::Element *)v11;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)Element;
}
