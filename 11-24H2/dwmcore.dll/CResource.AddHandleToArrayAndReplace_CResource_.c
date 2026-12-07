/*
 * XREFs of ??$AddHandleToArrayAndReplace@VCResource@@@CResource@@IEAAJPEFAIW4MIL_RESOURCE_TYPE@@PEAV?$DynArray@PEAVCResource@@$00@@PEAVCResourceTable@@@Z
 * Callers:
 *     ?GetHandles@CRenderData@@AEAAJPEAVCResourceTable@@@Z
 * Callees:
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?Grow@?$DynArrayImpl@$00@@IEAAJIIHPEAPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

__int64 __fastcall CResource::AddHandleToArrayAndReplace<CResource>(
        CResource *this,
        unsigned int *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  DWORD v6; // ebx
  unsigned int v7; // edx
  struct CResource *Resource; // rax
  signed __int32 v11; // eax
  __int64 v12; // r9
  unsigned int v13; // eax
  unsigned int v14; // r8d
  unsigned int v16; // eax
  struct CResource **v17; // [rsp+30h] [rbp-18h] BYREF
  struct CResource *v18; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  v7 = *a2;
  if ( v7 )
  {
    Resource = (struct CResource *)CResourceTable::GetResource(a5, v7, a3);
    v18 = Resource;
    if ( !Resource )
    {
      v6 = -2147024890;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070006, 0x26Bu, 0LL);
      return v6;
    }
    v11 = CResource::RegisterNotifier(this, Resource);
    v6 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x26Fu, 0LL);
      return v6;
    }
    v13 = *(_DWORD *)(a4 + 24);
    v14 = v13 + 1;
    if ( v13 + 1 < v13 )
    {
      v6 = -2147024362;
      v16 = 181;
    }
    else
    {
      v6 = 0;
      if ( v14 <= *(_DWORD *)(a4 + 20) )
      {
        *(_QWORD *)(*(_QWORD *)a4 + 8LL * v13) = v18;
        *(_DWORD *)(a4 + 24) = v14;
LABEL_7:
        *a2 = *(_DWORD *)(a4 + 24) - 1;
        return v6;
      }
      v17 = &v18;
      v6 = DynArrayImpl<1>::Grow(a4, 8u, 1, v12, (unsigned __int64 *)&v17);
      if ( (v6 & 0x80000000) == 0 )
      {
        *(_QWORD *)((unsigned int)(8 * (*(_DWORD *)(a4 + 24))++) + *(_QWORD *)a4) = *v17;
        goto LABEL_7;
      }
      v16 = 192;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, v16, 0LL);
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v6, 0x275u, 0LL);
    CResource::UnRegisterNotifierInternal(this, v18);
  }
  return v6;
}
