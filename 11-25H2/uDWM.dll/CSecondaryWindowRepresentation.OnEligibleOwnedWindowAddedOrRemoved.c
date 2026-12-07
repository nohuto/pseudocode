/*
 * XREFs of ?OnEligibleOwnedWindowAddedOrRemoved@CSecondaryWindowRepresentation@@QEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?AddSecondaryWindowRepresentation@CWindowData@@AEAAJPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     ?RemoveSecondaryWindowRepresentation@CWindowData@@AEAAXPEAVCSecondaryWindowRepresentation@@W4WindowRepresentationType@@_N@Z
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 * Callees:
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Create@CSecondaryWindowRepresentation@@SAJU?$TMILFlagsEnum@W4FlagsEnum@SWRUsage@@@@PEAUISecondaryWindowRepresentationChangedListener@@PEAVCWindowData@@IW4DEVICE_SCALE_FACTOR@@PEAPEAV1@@Z
 *     ?EnsureOwnedWindowVisual@CSecondaryWindowRepresentation@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveOwnedWindowRepresentation@CSecondaryWindowRepresentation@@AEAAXI@Z
 */

__int64 __fastcall CSecondaryWindowRepresentation::OnEligibleOwnedWindowAddedOrRemoved(
        CSecondaryWindowRepresentation *this,
        struct CWindowData *a2,
        char a3)
{
  DWORD v3; // ebx
  __int64 i; // rdx
  int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // r8d
  int v11; // esi
  unsigned int v12; // eax
  DWORD v13; // r9d
  void *v14; // [rsp+20h] [rbp-18h]
  unsigned int v15; // [rsp+20h] [rbp-18h]
  CMILRefCountBase *v16; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  v16 = 0LL;
  if ( !*((_QWORD *)this + 4) )
  {
    return v3;
  }
  if ( a3 )
  {
    LODWORD(v14) = 100;
    v8 = CSecondaryWindowRepresentation::Create(
           1,
           ((_DWORD)this + 16) & (unsigned int)-(this != 0LL),
           (int)a2,
           0,
           v14,
           (__int64)&v16);
    v3 = v8;
    if ( v8 < 0 )
    {
      v15 = 600;
LABEL_24:
      v13 = v8;
      goto LABEL_21;
    }
    v9 = *((_DWORD *)this + 38);
    v10 = v9 + 1;
    if ( v9 + 1 < v9 )
    {
      v3 = -2147024362;
      v12 = 179;
      v11 = -2147024362;
    }
    else
    {
      if ( v10 <= *((_DWORD *)this + 37) )
      {
        *(_QWORD *)(*((_QWORD *)this + 16) + 8LL * v9) = v16;
        *((_DWORD *)this + 38) = v10;
        goto LABEL_14;
      }
      v11 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 128, 8u, 1, &v16);
      v3 = v11;
      if ( v11 >= 0 )
      {
LABEL_14:
        CMILRefCountBase::AddRef(v16);
        v8 = CSecondaryWindowRepresentation::EnsureOwnedWindowVisual(this);
        v3 = v8;
        if ( v8 < 0 )
        {
          v15 = 605;
        }
        else
        {
          v8 = CContainerVisual::AddChild(*((CContainerVisual **)this + 6), *((CMILRefCountBase ****)v16 + 6));
          v3 = v8;
          if ( v8 >= 0 )
          {
            goto LABEL_8;
          }
          v15 = 608;
        }
        goto LABEL_24;
      }
      v12 = 190;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v3, v12, 0LL);
    v13 = v11;
    v15 = 602;
LABEL_21:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v13, v15, 0LL);
LABEL_8:
    if ( v16 )
    {
      CBaseObject::Release(v16);
    }
    return v3;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 38); i = (unsigned int)(i + 1) )
  {
    if ( *(struct CWindowData **)(*(_QWORD *)(*((_QWORD *)this + 16) + 8 * i) + 32LL) == a2 )
    {
      CSecondaryWindowRepresentation::RemoveOwnedWindowRepresentation(this, i);
      goto LABEL_8;
    }
  }
  return v3;
}
