/*
 * XREFs of ?ProcessSetPrimitives@CAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_ANIMATION_SETPRIMITIVES@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$ReleaseInterface@VCPolygon@@@@YAXAEAPEAVCPolygon@@@Z
 *     ?Create@CSharedSectionAnimationPrimitiveBuffer@@SAJPEAVCSharedSection@@IIPEAPEAV1@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterAnimateResource@CBaseAnimation@@QEAAJXZ
 */

__int64 __fastcall CAnimation::ProcessSetPrimitives(
        CAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_ANIMATION_SETPRIMITIVES *a3)
{
  struct CSharedSection *Resource; // rax
  int v6; // r8d
  int v7; // edx
  signed __int32 v8; // eax
  unsigned __int32 v9; // edi
  __int64 v10; // rax
  signed __int32 v11; // eax
  struct CSharedSectionAnimationPrimitiveBuffer *v13; // [rsp+50h] [rbp+18h] BYREF

  Resource = (struct CSharedSection *)CResourceTable::GetResource((__int64)a2, *((_DWORD *)a3 + 2), 0x83u);
  v6 = *((_DWORD *)a3 + 3);
  v7 = *((_DWORD *)a3 + 4);
  v13 = 0LL;
  v8 = CSharedSectionAnimationPrimitiveBuffer::Create(Resource, v7, v6, &v13);
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x12Eu, 0LL);
  }
  else
  {
    ReleaseInterface<CPolygon>((__int64 *)this + 16);
    v10 = *((_QWORD *)this + 18);
    *((_QWORD *)this + 16) = v13;
    *((_BYTE *)this + 299) = 1;
    if ( !v10 || *(_QWORD *)(v10 + 104) )
    {
      v11 = CBaseAnimation::RegisterAnimateResource((CComposition **)this);
      v9 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x139u, 0LL);
      }
    }
  }
  return v9;
}
