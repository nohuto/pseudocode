/*
 * XREFs of ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 * Callers:
 *     ?EnsureSecondaryWindowVisual@CThumbnailVisual@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?ValidateVisual@CIconicAnimatedVisual@@UEAAJXZ
 *     ?ValidateVisual@CThumbnailVisual@@UEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?UpdateAlpha@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?UpdateOwnedWindowVisualTreeRootVisual@CSecondaryWindowRepresentation@@AEAAJXZ
 *     ?Validate@CSecondaryWindowRepresentation@@QEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSecondaryWindowRepresentation::Validate(CSecondaryWindowRepresentation *this)
{
  char *v1; // rdi
  int v3; // ecx
  unsigned __int32 v4; // ebx
  char *v5; // rax
  char *v6; // rbp
  CContainerVisual *v7; // rcx
  signed __int32 updated; // eax
  __int64 (__fastcall *v10)(CContainerVisual *__hidden); // rax
  signed __int32 v11; // eax
  __int64 i; // rdi
  unsigned int v13; // [rsp+20h] [rbp-18h]

  v1 = (char *)this + 24;
  v3 = *((_DWORD *)this + 6);
  v4 = 0;
  if ( (v3 & 4) != 0 )
  {
    v5 = v1;
    if ( *((_QWORD *)this + 6) )
    {
      updated = CSecondaryWindowRepresentation::UpdateOwnedWindowVisualTreeRootVisual(this);
      v4 = updated;
      if ( updated < 0 )
      {
        v13 = 680;
        goto LABEL_16;
      }
      v5 = (char *)this + 24;
    }
    *(_DWORD *)v1 &= ~4u;
    v3 = *(_DWORD *)v1;
    v1 = v5;
  }
  v6 = v1;
  if ( (v3 & 0x10) != 0 )
  {
    updated = CSecondaryWindowRepresentation::UpdateAlpha(this);
    v4 = updated;
    if ( updated >= 0 )
    {
      *(_DWORD *)v1 &= ~0x10u;
      v6 = (char *)this + 24;
      goto LABEL_5;
    }
    v13 = 688;
LABEL_16:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, v13, 0LL);
    return v4;
  }
LABEL_5:
  v7 = (CContainerVisual *)*((_QWORD *)this + 6);
  if ( v7 )
  {
    v10 = *(__int64 (__fastcall **)(CContainerVisual *__hidden))(*(_QWORD *)v7 + 48LL);
    v11 = v10 == CContainerVisual::RenderRecursive ? CContainerVisual::RenderRecursive(v7) : ((__int64 (*)(void))v10)();
    v4 = v11;
    v1 = v6;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x2B9u, 0LL);
      return v4;
    }
  }
  *(_DWORD *)v1 &= ~8u;
  if ( (*v1 & 1) != 0 )
  {
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= *((_DWORD *)this + 38) )
      {
        *((_DWORD *)this + 6) &= ~1u;
        return v4;
      }
      updated = CSecondaryWindowRepresentation::Validate(*(CSecondaryWindowRepresentation **)(*((_QWORD *)this + 16)
                                                                                            + 8 * i));
      v4 = updated;
      if ( updated < 0 )
      {
        break;
      }
    }
    v13 = 709;
    goto LABEL_16;
  }
  return v4;
}
