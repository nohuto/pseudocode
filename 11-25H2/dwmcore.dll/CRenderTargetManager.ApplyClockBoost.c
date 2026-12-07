/*
 * XREFs of ?ApplyClockBoost@CRenderTargetManager@@AEAA_NXZ
 * Callers:
 *     ?CheckOcclusionState@CRenderTargetManager@@QEAAJXZ
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     ?EndTargetEnumeration@CRenderTargetManager@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0t_EventWriteTransfer
 */

bool __fastcall CRenderTargetManager::ApplyClockBoost(CRenderTargetManager *this)
{
  _QWORD *v2; // rcx
  __int64 i; // rdx
  unsigned __int8 v4; // si
  bool result; // al
  _QWORD *v6; // rbx
  _QWORD *v7; // rbp

  if ( !*(_BYTE *)(*((_QWORD *)g_pComposition + 82) + 753LL)
    && !*((_BYTE *)g_pComposition + 6511)
    && !*((_BYTE *)g_pComposition + 6512) )
  {
    if ( *((_DWORD *)g_pComposition + 1605) || (v2 = (_QWORD *)*((_QWORD *)g_pComposition + 87), *v2) )
    {
LABEL_12:
      v4 = 1;
      goto LABEL_9;
    }
    for ( i = v2[4]; i != v2[5]; i += 104LL )
    {
      if ( *((_QWORD *)g_pComposition + 116) - *(_QWORD *)(i + 88) < 0xAuLL )
      {
        goto LABEL_12;
      }
    }
  }
  v4 = 0;
LABEL_9:
  if ( !*((_BYTE *)this + 749) && v4 == *((_BYTE *)this + 755) )
  {
    return 0;
  }
  if ( *((_DWORD *)g_pComposition + 1633) && (Microsoft_Windows_Dwm_CompositorEnableBits & 2) != 0 )
  {
    McTemplateU0t_EventWriteTransfer(Microsoft_Windows_Dwm_Compositor_Context, &ClockBoostChanged, v4);
  }
  *((_BYTE *)this + 744) = 1;
  v6 = (_QWORD *)*((_QWORD *)this + 3);
  v7 = (_QWORD *)*((_QWORD *)this + 4);
  while ( v6 != v7 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v6 + 192LL))(*v6, v4);
    ++v6;
  }
  CRenderTargetManager::EndTargetEnumeration(this);
  result = 1;
  *((_BYTE *)this + 749) = 0;
  *((_BYTE *)this + 755) = v4;
  return result;
}
