/*
 * XREFs of ?UpdateColorizationColor@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateClientBlur@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateNCAreaBackground@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateStyle@CTopLevelWindow@@AEAA_NXZ
 * Callees:
 *     ??0CBaseObject@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ChooseWindowFrame@CTopLevelWindow@@AEBAPEAUWindowFrame@1@I_N@Z
 *     ?GetCurrentDefaultColorizationFlags@CTopLevelWindow@@AEBA?AU?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetClearColor@CGlassColorizationResources@@QEAAXXZ
 *     ?SetColor@CGlassColorizationResources@@QEAAXK@Z
 *     ?SetGlassColorizationColorResource@CDesktopManager@@QEAAJPEAVCGlassColorizationResources@@U?$TMILFlagsEnum@W4FlagsEnum@ColorizationFlags@@@@M@Z
 */

__int64 __fastcall CTopLevelWindow::UpdateColorizationColor(CTopLevelWindow *this)
{
  unsigned __int32 v2; // r14d
  CTopLevelWindow *v3; // rcx
  const struct std::nothrow_t *v4; // rdx
  struct CTopLevelWindow::WindowFrame *v5; // r15
  __int64 v6; // rcx
  unsigned int v7; // ebx
  bool v8; // si
  int v9; // edx
  float v10; // xmm3_4
  signed __int32 v11; // eax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  float v14; // xmm3_4
  __int64 result; // rax
  unsigned int v16; // ebx
  CGlassColorizationResources *v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // rcx
  unsigned int v20; // [rsp+60h] [rbp+8h] BYREF
  CBaseObject *v21; // [rsp+68h] [rbp+10h]

  v2 = 0;
  CTopLevelWindow::GetCurrentDefaultColorizationFlags((__int64)this, (int *)&v20);
  v5 = CTopLevelWindow::ChooseWindowFrame(v3, *((_DWORD *)v3 + 146), 1);
  if ( !*((_QWORD *)this + 71) )
  {
    v21 = (CBaseObject *)operator new[](0x28uLL, v4);
    if ( !v21 )
    {
      *((_QWORD *)this + 71) = 0LL;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x88Eu, 0LL);
      return 2147942414LL;
    }
    CBaseObject::CBaseObject(v21);
    *v18 = &CGlassColorizationResources::`vftable';
    *((_QWORD *)this + 71) = v18;
    if ( !v18 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x88Eu, 0LL);
      return 2147942414LL;
    }
  }
  if ( !*((_QWORD *)this + 72) )
  {
    v21 = (CBaseObject *)operator new[](0x28uLL, v4);
    if ( v21 )
    {
      CBaseObject::CBaseObject(v21);
      *v19 = &CGlassColorizationResources::`vftable';
      *((_QWORD *)this + 72) = v19;
      if ( v19 )
      {
        goto LABEL_3;
      }
    }
    else
    {
      *((_QWORD *)this + 72) = 0LL;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x893u, 0LL);
    return 2147942414LL;
  }
LABEL_3:
  v6 = *((_QWORD *)this + 89);
  v7 = v20;
  if ( (*(_BYTE *)(v6 + 740) & 0x40) != 0 )
  {
    v7 = v20 | 0x10;
  }
  v8 = !*(_DWORD *)(v6 + 96) && !*(_DWORD *)(v6 + 104) && !*(_DWORD *)(v6 + 100) && !*(_DWORD *)(v6 + 108);
  if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 516)
    || IsWindowArranged(*(HWND *)(v6 + 40))
    || (*((_BYTE *)this + 584) & 0x20) != 0
    || !v8
    || (v7 & 1) != 0 )
  {
    LOBYTE(v6) = 1;
    if ( !v8 && (*(_BYTE *)(*((_QWORD *)this + 89) + 740LL) & 0x40) == 0 && (v7 & 0x80u) == 0 )
    {
      v7 |= 8u;
    }
  }
  else
  {
    LOBYTE(v6) = 0;
  }
  v9 = *(_DWORD *)(*((_QWORD *)this + 89) + 188LL);
  if ( v9 )
  {
    v17 = (CGlassColorizationResources *)*((_QWORD *)this + 71);
    if ( v9 == 1 )
    {
      CGlassColorizationResources::SetClearColor(v17);
    }
    else
    {
      CGlassColorizationResources::SetColor(v17, v9);
    }
  }
  else
  {
    if ( (_BYTE)v6 )
    {
      v10 = *((float *)v5 + 465);
    }
    else
    {
      v10 = FLOAT_0_40000001;
    }
    v11 = CDesktopManager::SetGlassColorizationColorResource(v6, *((struct _D3DCOLORVALUE **)this + 71), v7, v10);
    v2 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x8AFu, 0LL);
      return v2;
    }
  }
  v12 = *(unsigned int *)(*((_QWORD *)this + 89) + 192LL);
  if ( (unsigned int)v12 >= 2 )
  {
    CGlassColorizationResources::SetColor(*((CGlassColorizationResources **)this + 72), v12);
    return v2;
  }
  else
  {
    v13 = v7 & 0xFFFFFFE7 | 8;
    if ( (_DWORD)v12 == 1 )
    {
      v13 |= 0x100u;
    }
    if ( *((_BYTE *)CDesktopManager::s_pDesktopManagerInstance + 26) )
    {
      v14 = FLOAT_1_0;
    }
    else
    {
      v14 = *((float *)v5 + 465);
    }
    result = CDesktopManager::SetGlassColorizationColorResource(v12, *((struct _D3DCOLORVALUE **)this + 72), v13, v14);
    v16 = result;
    if ( (int)result < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, result, 0x8C4u, 0LL);
      return v16;
    }
  }
  return result;
}
