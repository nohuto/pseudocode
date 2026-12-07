/*
 * XREFs of ?ProcessRemoveBinding@CBaseAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEANIMATION_REMOVEBINDING@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAt@?$DynArray@UAnimationBinding@CBaseAnimation@@$0A@@@QEAAJI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBaseAnimation::ProcessRemoveBinding(
        CBaseAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_BASEANIMATION_REMOVEBINDING *a3)
{
  __int64 v4; // r9
  struct CResource *ResourceWithoutType; // r14
  unsigned int v6; // edi
  unsigned int v7; // ebx
  __int64 v8; // rdx

  ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, *((_DWORD *)a3 + 2));
  if ( ResourceWithoutType )
  {
    v6 = 0;
    v7 = 0;
    while ( v6 < *((_DWORD *)this + 26) )
    {
      v8 = *((_QWORD *)this + 10);
      if ( *(struct CResource **)(v8 + 16LL * v6) == ResourceWithoutType
        && *(_DWORD *)(v8 + 16LL * v6 + 8) == *(_DWORD *)(v4 + 12) )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(CBaseAnimation *))(*(_QWORD *)this + 192LL))(this) )
        {
          (**((void (__fastcall ***)(char *))this + 9))((char *)this + 72);
        }
        if ( *((_DWORD *)this + 26) )
        {
          DynArray<CBaseAnimation::AnimationBinding,0>::RemoveAt((__int64 *)this + 10, v6);
          (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)ResourceWithoutType + 16LL))(ResourceWithoutType);
        }
        return v7;
      }
      ++v6;
    }
  }
  else
  {
    v7 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x44u, 0LL);
  }
  return v7;
}
