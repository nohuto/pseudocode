/*
 * XREFs of ?UpdateAnimateResources@CComposition@@IEAAXXZ
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 * Callees:
 *     ?UpdateAnimateValues@CAnimation@@UEAA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EventWriteTransfer
 *     McTemplateU0t_EventWriteTransfer
 */

void __fastcall CComposition::UpdateAnimateResources(CComposition *this, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  int i; // ebx
  CAnimation *v6; // rcx
  char (__fastcall *v7)(CAnimation *); // rax
  char updated; // al
  char v9; // cl
  unsigned int v10; // eax
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_MILEVENT_UCE_PROCESSANIMATERESOURCES_Start,
      a3,
      1u,
      &v11);
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UpdateAnimations_Start, a3, 1u, &v11);
  }
  for ( i = *((_DWORD *)this + 1486); i; v4 = v10 )
  {
    v6 = *(CAnimation **)(*((_QWORD *)this + 740) + 8LL * (unsigned int)--i);
    v7 = **(char (__fastcall ***)(CAnimation *))v6;
    if ( v7 == CAnimation::UpdateAnimateValues )
    {
      updated = CAnimation::UpdateAnimateValues(v6);
    }
    else
    {
      updated = ((__int64 (__fastcall *)(CAnimation *, __int64, __int64))v7)(v6, a2, a3);
    }
    v9 = updated;
    v10 = v4 + 1;
    if ( !v9 )
    {
      v10 = v4;
    }
  }
  if ( (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &UpdateAnimations_Stop, v4);
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x20) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      Microsoft_Windows_Dwm_Core_Provider_Context,
      (const EVENT_DESCRIPTOR *)"q",
      a3,
      1u,
      &v11);
  }
}
