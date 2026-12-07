/*
 * XREFs of ?ProcessSetInjectionData@CInjectionAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_INJECTIONANIMATION_SETINJECTIONDATA@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??_U@YAPEAX_K@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ResolveAllocation@CSharedSectionBase@@QEAAPEBX_K0@Z
 *     ?SetChannelHandle@CBaseExpression@@IEAAJI@Z
 *     memcpy_0
 */

__int64 __fastcall CInjectionAnimation::ProcessSetInjectionData(
        CInjectionAnimation *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_INJECTIONANIMATION_SETINJECTIONDATA *a3)
{
  unsigned int v6; // edx
  CSharedSectionBase *Resource; // rbp
  signed __int32 v8; // eax
  unsigned int v9; // ebx
  const void *v10; // rbx
  void *v11; // rax
  unsigned int v13; // [rsp+20h] [rbp-18h]

  if ( *((_QWORD *)this + 40) || (v6 = *((_DWORD *)a3 + 2)) == 0 )
  {
    v13 = 67;
    goto LABEL_13;
  }
  Resource = (CSharedSectionBase *)CResourceTable::GetResource((__int64)a2, v6, 0x9Bu);
  if ( !Resource )
  {
    v13 = 73;
LABEL_13:
    v9 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v13, 0LL);
    return v9;
  }
  *((_DWORD *)this + 83) = *((_DWORD *)a3 + 4) / 0x84u;
  v8 = CBaseExpression::SetChannelHandle(this, *((_DWORD *)a2 + 12));
  v9 = v8;
  if ( v8 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0x51u, 0LL);
  }
  else
  {
    v10 = (const void *)CSharedSectionBase::ResolveAllocation(
                          Resource,
                          *((unsigned int *)a3 + 3),
                          *((unsigned int *)a3 + 4));
    if ( !v10 )
    {
      v13 = 91;
      goto LABEL_13;
    }
    v11 = operator new[](saturated_mul(*((int *)this + 83), 0x84uLL));
    *((_QWORD *)this + 40) = v11;
    if ( v11 )
    {
      memcpy_0(v11, v10, 132LL * *((int *)this + 83));
      *(_BYTE *)(*(_QWORD *)(*((_QWORD *)this + 3) + 864LL) + 440LL) |= 2u;
      return 0;
    }
    else
    {
      v9 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x65u, 0LL);
    }
  }
  return v9;
}
