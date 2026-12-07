/*
 * XREFs of ?EndItem@CDataStreamWriter@@QEAAJXZ
 * Callers:
 *     ?AnimationUpdatePrimitives@CChannel@@UEAAJIPEBUDwmAnimationPrimitive@@I@Z
 *     ?AsyncFlush@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetWindowInfos@CChannel@@UEAAJIPEBU_DWMCaptureWindowInformation@@I@Z
 *     ?RgnGeometryUpdate@CChannel@@UEAAJIPEBUtagRECT@@IHH@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     ?Transform3DGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?TransformGroupUpdate@CChannel@@UEAAJIPEBII@Z
 *     ?VisualGroupUpdate@CChannel@@UEAAJIPEBII@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CDataStreamWriter::EndItem(CDataStreamWriter *this)
{
  unsigned int *v1; // rax
  unsigned int v3; // ecx
  unsigned int v4; // r9d
  unsigned int v5; // r9d
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // r8d
  unsigned int v9; // edx
  DWORD v10; // edi
  unsigned int v11; // eax
  __int64 result; // rax
  unsigned int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (unsigned int *)((char *)this + 56);
  if ( !*((_QWORD *)this + 6) && !*v1 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      240LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\datastreamwriter.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v3 = *v1;
  v4 = (*v1 + 3) & 0xFFFFFFFC;
  if ( v4 >= *v1 )
  {
    *v1 = v4;
    v5 = v4 - v3;
    v6 = -1;
    v7 = *((_QWORD *)this + 4);
    v8 = *(_DWORD *)(v7 + 20);
    v9 = v8 + v5;
    if ( v8 + v5 >= v8 )
    {
      v6 = v8 + v5;
    }
    v10 = v9 < v8 ? 0x80070216 : 0;
    *(_DWORD *)(v7 + 20) = v6;
    if ( v9 < v8 )
    {
      v13 = 583;
    }
    else
    {
      v11 = *((_DWORD *)this + 11);
      if ( v11 + v5 >= v11 )
      {
        *((_DWORD *)this + 11) = v11 + v5;
        goto LABEL_8;
      }
      *((_DWORD *)this + 11) = -1;
      v10 = -2147024362;
      v13 = 584;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, v13, 0LL);
    if ( (v10 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        264LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\datastreamwriter.cpp",
        (const char *)v10);
      return v10;
    }
LABEL_8:
    **((_DWORD **)this + 6) = *((_DWORD *)this + 14);
    result = 0LL;
    *((_QWORD *)this + 6) = 0LL;
    *((_DWORD *)this + 14) = 0;
    return result;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    259LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\common\\datastreamwriter.cpp",
    (const char *)0x80070216LL);
  return 2147942934LL;
}
