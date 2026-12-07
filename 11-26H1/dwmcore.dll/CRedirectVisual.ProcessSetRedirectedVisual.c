/*
 * XREFs of ?ProcessSetRedirectedVisual@CRedirectVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_REDIRECTVISUAL_SETREDIRECTEDVISUAL@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?Create@CRedirectedVisualContent@@SAJPEAVCVisual@@PEAPEAV1@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRedirectVisual::ProcessSetRedirectedVisual(
        CRedirectVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_REDIRECTVISUAL_SETREDIRECTEDVISUAL *a3)
{
  unsigned int v4; // edi
  unsigned int v5; // edx
  struct CVisual *Resource; // rax
  __int64 v8; // rdx
  struct CVisual *v9; // rcx
  struct CContent *v10; // rbx
  signed __int32 v11; // eax
  struct CRedirectedVisualContent *v13; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  v5 = *((_DWORD *)a3 + 2);
  Resource = 0LL;
  if ( v5 && (Resource = (struct CVisual *)CResourceTable::GetResource((__int64)a2, v5, 0x9Au)) == 0LL )
  {
    v4 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x19u, 0LL);
  }
  else
  {
    v8 = *((_QWORD *)this + 31);
    v9 = 0LL;
    if ( v8 )
    {
      v9 = *(struct CVisual **)(v8 + 72);
    }
    if ( Resource != v9 )
    {
      v10 = 0LL;
      v13 = 0LL;
      if ( Resource )
      {
        v11 = CRedirectedVisualContent::Create(Resource, &v13);
        v4 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x2Bu, 0LL);
          return v4;
        }
        v10 = v13;
      }
      CVisual::SetContent((struct CResource **)this, v10);
      if ( v10 )
      {
        (*(void (__fastcall **)(struct CContent *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
  }
  return v4;
}
