/*
 * XREFs of ?ProcessSetInteraction@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETINTERACTION@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetInteraction@CVisual@@IEAAJPEAVCInteraction@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqqxxpp_EventWriteTransfer
 */

__int64 __fastcall CVisual::ProcessSetInteraction(
        CVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETINTERACTION *a3)
{
  unsigned int v3; // r9d
  struct CInteraction *v4; // rbx
  struct CInteraction *v5; // rsi
  __int64 v9; // rax
  signed __int32 v10; // eax
  unsigned __int32 v11; // edi
  __int64 v13; // rbx
  __int64 v14; // rcx
  bool (__fastcall *v15)(__int64, int); // rax
  bool v16; // al

  v3 = *((_DWORD *)a3 + 2);
  LOBYTE(v4) = 0;
  v5 = 0LL;
  if ( v3 )
  {
    if ( v3 < *((_DWORD *)a2 + 7)
      && (v9 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v9))
      && (v13 = v9 + *((_DWORD *)a2 + 6) * v3, (v14 = *(_QWORD *)(v13 + 8)) != 0)
      && ((v15 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v14 + 64LL), v15 != CKeyframeAnimation::IsOfType)
        ? (v15 != CVisual::IsOfType
         ? (v15 != CSharedSection::IsOfType
          ? (v16 = v15(v14, 87))
          : (v16 = CSharedSection::IsOfType(v14, 87)))
         : (v16 = CVisual::IsOfType(v14, 87)))
        : (v16 = CKeyframeAnimation::IsOfType(v14, 87)),
          v16) )
    {
      v4 = *(struct CInteraction **)(v13 + 8);
    }
    else
    {
      v4 = 0LL;
    }
    v5 = v4;
  }
  v10 = CVisual::SetInteraction(this, v5);
  v11 = v10;
  if ( v10 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0xD51u, 0LL);
  }
  else if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x1000000) != 0 )
  {
    McTemplateU0qqqxxpp_EventWriteTransfer(
      ((unsigned __int64)*((unsigned int *)a2 + 12) << 32) | *((unsigned int *)a3 + 2),
      (unsigned __int64)*((unsigned int *)a2 + 12) << 32,
      *((unsigned int *)a2 + 12),
      *((_DWORD *)a3 + 1),
      *((_DWORD *)a3 + 2),
      *((_DWORD *)a3 + 1),
      *((_DWORD *)a3 + 2),
      (char)v4,
      (char)v5);
  }
  return v11;
}
