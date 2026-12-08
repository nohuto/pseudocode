/*
 * XREFs of ?Init@CAppletAndTaskEnum@@QEAAJKPEBGPEAUICondition@@@Z
 * Callers:
 *     ?CreateInstance@CAppletAndTaskEnum@@SAJKPEBGPEAUICondition@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ??0CControlPanelAppletList@@QEAA@XZ
 *     ??0CControlPanelTasks@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_FilterAndSortAppletsAndTasks@CAppletAndTaskEnum@@AEAAJXZ
 *     ?EnsureLoaded@CControlPanelAppletList@@QEAAJKPEAPEAUIShellFolder2@@PEAPEAUIEnumIDList@@@Z
 *     ?EnsureLoaded@CControlPanelTasks@@QEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@K@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppletAndTaskEnum::Init(
        CAppletAndTaskEnum *this,
        __int64 a2,
        const unsigned __int16 *a3,
        struct ICondition *a4)
{
  unsigned int v5; // ebp
  int v7; // ebx
  CControlPanelAppletList *v8; // rax
  CControlPanelTasks *v9; // rax
  struct IShellFolder2 *v11; // [rsp+28h] [rbp-40h] BYREF
  struct IEnumIDList *v12; // [rsp+30h] [rbp-38h] BYREF

  v5 = a2;
  if ( !a3 )
  {
    goto LABEL_25;
  }
  *((_BYTE *)this + 72) = 1;
  v7 = _AllocString<CTCoAllocPolicy>((__int64)this, a2, a3, (char **)this + 7);
  if ( v7 >= 0 )
  {
    if ( a4 )
    {
      v7 = ((__int64 (__fastcall *)(struct ICondition *, GUID *, char *))a4->lpVtbl->QueryInterface)(
             a4,
             &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
             (char *)this + 64);
    }
    if ( v7 >= 0 )
    {
LABEL_25:
      v11 = 0LL;
      v12 = 0LL;
      if ( !*((_BYTE *)this + 72) )
      {
        goto LABEL_11;
      }
      v8 = (CControlPanelAppletList *)operator new(0x88uLL);
      if ( v8 )
      {
        v8 = CControlPanelAppletList::CControlPanelAppletList(v8);
      }
      *((_QWORD *)this + 4) = v8;
      if ( !v8 )
      {
        return (unsigned int)-2147024882;
      }
      v7 = CControlPanelAppletList::EnsureLoaded(v8, v5, (LPVOID *)&v11, &v12);
      if ( v7 >= 0 )
      {
LABEL_11:
        v9 = (CControlPanelTasks *)operator new(0xB0uLL);
        if ( v9 )
        {
          v9 = CControlPanelTasks::CControlPanelTasks(v9);
        }
        *((_QWORD *)this + 5) = v9;
        if ( v9 )
        {
          v7 = CControlPanelTasks::EnsureLoaded(v9, (struct IShellFolder *)v11, v12, v5);
          if ( v7 < 0 && *((_BYTE *)this + 72) )
          {
            v7 = 0;
          }
        }
        else
        {
          v7 = -2147024882;
        }
        SafeRelease<IViewSettings>((IUnknown *)&v11);
        SafeRelease<IViewSettings>((IUnknown *)&v12);
        if ( v7 >= 0 && *((_BYTE *)this + 72) )
        {
          return (unsigned int)CAppletAndTaskEnum::_FilterAndSortAppletsAndTasks(this);
        }
      }
    }
  }
  return (unsigned int)v7;
}
