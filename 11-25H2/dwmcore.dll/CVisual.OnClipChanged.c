/*
 * XREFs of ?OnClipChanged@CVisual@@AEAAXXZ
 * Callers:
 *     ?EnsureLayoutSize@CVisual@@QEAAXXZ
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ProcessSetClip@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCLIP@@@Z
 * Callees:
 *     ?GetProjectedShadowCasters@CVisual@@QEBAPEAV?$vector@PEAVCProjectedShadowCaster@@V?$allocator@PEAVCProjectedShadowCaster@@@std@@@std@@XZ
 *     ?InvalidateMaskContent@CProjectedShadowCaster@@QEAAXXZ
 */

void __fastcall CVisual::OnClipChanged(CVisual *this)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  _BYTE *v4; // rdx
  unsigned int i; // eax
  _QWORD ***v6; // rcx
  _QWORD **v7; // rcx
  _QWORD *j; // rax
  __int64 ProjectedShadowCasters; // rax
  CProjectedShadowCaster **v10; // rdi
  CProjectedShadowCaster **k; // rbx

  *((_BYTE *)this + 466) = 1;
  v2 = *((_QWORD *)this + 29);
  if ( *(int *)v2 < 0 )
  {
    v3 = *(unsigned int *)(v2 + 4);
    v4 = (_BYTE *)(v2 + 8);
    for ( i = 0; i < (unsigned int)v3; ++v4 )
    {
      if ( *v4 == 1 )
      {
        break;
      }
      ++i;
    }
    if ( i >= (unsigned int)v3 )
    {
      v6 = 0LL;
    }
    else
    {
      v6 = (_QWORD ***)(v3 + 15 + v2 + 8LL * i - (((_BYTE)v3 + 15) & 7));
    }
    v7 = *v6;
    if ( v7 )
    {
      for ( j = *v7; j != v7; j = (_QWORD *)*j )
      {
        *((_BYTE *)j - 214) = 1;
      }
    }
  }
  if ( (**((_DWORD **)this + 29) & 0x80000) != 0 )
  {
    ProjectedShadowCasters = CVisual::GetProjectedShadowCasters((__int64)this);
    v10 = *(CProjectedShadowCaster ***)(ProjectedShadowCasters + 8);
    for ( k = *(CProjectedShadowCaster ***)ProjectedShadowCasters; k != v10; ++k )
    {
      CProjectedShadowCaster::InvalidateMaskContent(*k);
    }
  }
}
