/*
 * XREFs of ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x1800F1638
 * Callers:
 *     ?_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ @ 0x18035D0F0 (-_LoadFastData@CControlPanelDataWorkItem@@AEAAJXZ.c)
 *     ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z @ 0x1803C33F8 (-Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800F1760 (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z @ 0x18018B6F8 (-CPL_EnumObjects@@YAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z.c)
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z @ 0x1801D1C40 (-_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x180230AD0 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CControlPanelAppletList::EnsureLoaded(
        CControlPanelAppletList *this,
        unsigned int a2,
        struct IShellFolder2 **a3,
        struct IEnumIDList **a4)
{
  __int64 v8; // rcx
  signed int v9; // ebx
  __int64 v10; // r8
  unsigned int v11; // ebp
  int v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-58h] BYREF

  *a3 = 0LL;
  *a4 = 0LL;
  v9 = CControlPanelItemListBase::EnsureLoaded(this);
  if ( v9 >= 0 && !*((_QWORD *)this + 4) )
  {
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v8,
        &Shell32_ControlPanel_LoadApplets_Start,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v14);
    v11 = 0;
    while ( v9 >= 0 )
    {
      v12 = CDSA_Base<unsigned long>::Create((char *)this + 8 * (int)v11++ + 32, 5LL);
      v8 = (unsigned int)-v12;
      v9 = v12 == 0 ? 0x8007000E : 0;
      if ( v11 >= 0xC )
      {
        if ( v12 )
        {
          v9 = CPL_EnumObjects(a2, a3, a4);
          if ( !v9 )
          {
            v9 = CControlPanelAppletList::_AddAppletsToCategories(this, *a3, *a4, 0);
            if ( v9 < 0 )
            {
              SafeRelease<IViewSettings>((__int64 *)a3);
              SafeRelease<IViewSettings>((__int64 *)a4);
            }
          }
        }
        break;
      }
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v8,
        &Shell32_ControlPanel_LoadApplets_Stop,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v14);
  }
  return (unsigned int)v9;
}
