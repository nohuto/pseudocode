/*
 * XREFs of ?ProcessAddPrimitives@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_ADDPRIMITIVES@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCResourceDeleter@@@@IEAAKXZ
 *     ?IsEmptyDrawing@CPrimitiveGroup@@UEBA_NXZ
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOnChanged@CResource@@UEAAXW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?ResolveSharedMemoryBuffer@CPrimitiveGroup@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qxqq_EventWriteTransfer
 */

__int64 __fastcall CPrimitiveGroup::ProcessAddPrimitives(
        CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PRIMITIVEGROUP_ADDPRIMITIVES *a3)
{
  unsigned int v3; // r9d
  __int64 v7; // rax
  unsigned int v8; // ebp
  __int64 v10; // rsi
  __int64 v11; // rcx
  bool (__fastcall *v12)(__int64, int); // rax
  bool v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rsi
  char (__fastcall *v17)(CPrimitiveGroup *); // rax
  char IsEmptyDrawing; // al
  char v19; // r15
  CResource *v20; // rcx
  CResource *v21; // rcx
  int v22; // eax
  __int64 (__fastcall *v23)(CResource *, unsigned int, CMaskBrush *); // rax
  char (__fastcall *v24)(CPrimitiveGroup *); // rax
  char v25; // al
  __int64 (__fastcall *v26)(CResource *, unsigned int, CMaskBrush *); // rax
  unsigned int v27; // [rsp+20h] [rbp-28h]
  unsigned int v28; // [rsp+20h] [rbp-28h]
  int v29; // [rsp+28h] [rbp-20h]

  v3 = *((_DWORD *)a3 + 2);
  if ( !v3
    || v3 >= *((_DWORD *)a2 + 7)
    || (v7 = *((_QWORD *)a2 + 5), !*(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v7))
    || (v10 = v7 + *((_DWORD *)a2 + 6) * v3, (v11 = *(_QWORD *)(v10 + 8)) == 0)
    || ((v12 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v11 + 64LL), v12 != CKeyframeAnimation::IsOfType)
      ? (v12 != CVisual::IsOfType
       ? (v12 != CSharedSection::IsOfType
        ? (v13 = v12(v11, 155))
        : (v13 = CSharedSection::IsOfType(v11, 155)))
       : (v13 = CVisual::IsOfType(v11, 155)))
      : (v13 = CKeyframeAnimation::IsOfType(v11, 155)),
        !v13 || (v16 = *(_QWORD *)(v10 + 8)) == 0) )
  {
    v27 = 157;
LABEL_5:
    v8 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v27, 0LL);
    return v8;
  }
  v8 = 0;
  if ( *((_DWORD *)a3 + 4) < 0x3Cu )
  {
    v27 = 162;
    goto LABEL_5;
  }
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x2000) != 0 )
  {
    v29 = *((_DWORD *)a3 + 2);
    v28 = *((_DWORD *)a3 + 1);
    McTemplateU0qxqq_EventWriteTransfer(v15, v14, *((unsigned int *)a2 + 12), this, v28, v29);
  }
  v17 = (char (__fastcall *)(CPrimitiveGroup *))*((_QWORD *)*this + 27);
  if ( v17 == CPrimitiveGroup::IsEmptyDrawing )
  {
    IsEmptyDrawing = CPrimitiveGroup::IsEmptyDrawing((CPrimitiveGroup *)this);
  }
  else
  {
    IsEmptyDrawing = v17((CPrimitiveGroup *)this);
  }
  v19 = IsEmptyDrawing;
  v20 = this[49];
  if ( v20 )
  {
    CMILCOMBaseWeakRefSource<CResourceDeleter>::InternalRelease(v20);
  }
  this[49] = (CResource *)v16;
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v16 + 8));
  v21 = this[16];
  *((_DWORD *)this + 100) = *((_DWORD *)a3 + 4);
  v22 = *((_DWORD *)a3 + 3);
  this[59] = 0LL;
  this[60] = 0LL;
  this[61] = 0LL;
  this[62] = 0LL;
  *((_DWORD *)this + 101) = v22;
  if ( v21 )
  {
    (*(void (__fastcall **)(CResource *))(*(_QWORD *)v21 + 8LL))(v21);
    this[16] = 0LL;
    v23 = (__int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *))*((_QWORD *)*this + 10);
    if ( v23 == CResource::NotifyOnChanged )
    {
      CResource::NotifyOnChanged((CResource *)this, 5u, 0LL);
    }
    else
    {
      ((void (__fastcall *)(CResource **, __int64))v23)(this, 5LL);
    }
  }
  CPrimitiveGroup::ResolveSharedMemoryBuffer((CPrimitiveGroup *)this);
  v24 = (char (__fastcall *)(CPrimitiveGroup *))*((_QWORD *)*this + 27);
  if ( v24 == CPrimitiveGroup::IsEmptyDrawing )
  {
    v25 = CPrimitiveGroup::IsEmptyDrawing((CPrimitiveGroup *)this);
  }
  else
  {
    v25 = v24((CPrimitiveGroup *)this);
  }
  if ( v19 != v25 )
  {
    v26 = (__int64 (__fastcall *)(CResource *, unsigned int, CMaskBrush *))*((_QWORD *)*this + 10);
    if ( v26 == CResource::NotifyOnChanged )
    {
      CResource::NotifyOnChanged((CResource *)this, 3u, 0LL);
    }
    else
    {
      ((void (__fastcall *)(CResource **, __int64))v26)(this, 3LL);
    }
  }
  return v8;
}
