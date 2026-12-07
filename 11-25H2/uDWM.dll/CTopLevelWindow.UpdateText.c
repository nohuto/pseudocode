/*
 * XREFs of ?UpdateText@CTopLevelWindow@@AEAAJPEAUWindowFrame@1@@Z
 * Callers:
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?BlendColors@@YAKKKM@Z
 *     ?Create@CDWriteText@@SAJPEAPEAV1@@Z
 *     ?GetCaptionColor@CTopLevelWindow@@AEBAKXZ
 *     ?GetColor@ColorCache@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z
 *     ?GetNonClientCaptionFont@CWindowData@@QEAAXPEAUtagLOGFONTW@@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetDirtyFlags@CVisual@@UEAAXK@Z
 *     ?SetReverseAlignment@CDWriteText@@UEAAX_N@Z
 *     ?SetRTLMirror@CVisual@@QEAAX_N@Z
 *     ?SetRTLReading@CDWriteText@@UEAAX_N@Z
 *     ?SetScalingFactor@CDWriteText@@UEAAXN@Z
 *     ?TreatAsActiveWindow@CTopLevelWindow@@AEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow::UpdateText(CTopLevelWindow *this, struct CTopLevelWindow::WindowFrame *a2)
{
  unsigned __int32 v4; // edi
  struct CVisualProxy **v5; // rdx
  signed __int32 v7; // eax
  CMILRefCountBase ***v8; // rdx
  signed __int32 inserted; // eax
  __int64 CaptionColor; // rsi
  __int64 v11; // rdx
  unsigned int v12; // r8d
  CDWriteText *v13; // rcx
  CDWriteText *v14; // rcx
  __int64 v15; // rdx
  void (__fastcall *v16)(CDWriteText *, char); // rax
  CDWriteText *v17; // rcx
  __int64 v18; // rdx
  void (__fastcall *v19)(CDWriteText *, char); // rax
  unsigned int v20; // ecx
  signed __int32 v21; // eax
  CBaseObject *v22; // rcx
  struct CVisual *v23[2]; // [rsp+30h] [rbp-98h] BYREF
  tagLOGFONTW v24; // [rsp+40h] [rbp-88h] BYREF

  v4 = 0;
  v5 = (struct CVisualProxy **)*((_QWORD *)this + 65);
  if ( (*((_BYTE *)this + 584) & 8) == 0 )
  {
    if ( v5 )
    {
      v21 = CContainerVisual::RemoveChild(*((CContainerVisual **)this + 33), v5);
      v4 = v21;
      if ( v21 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v21, 0x1B91u, 0LL);
      }
      else
      {
        v22 = (CBaseObject *)*((_QWORD *)this + 65);
        if ( v22 )
        {
          CBaseObject::Release(v22);
          *((_QWORD *)this + 65) = 0LL;
        }
        *((_QWORD *)this + 66) = 0LL;
      }
    }
    return v4;
  }
  if ( !v5 )
  {
    v23[0] = 0LL;
    v7 = CDWriteText::Create(v23);
    v4 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x1B5Du, 0LL);
      if ( v23[0] )
      {
        CBaseObject::Release(v23[0]);
      }
      return v4;
    }
    v8 = (CMILRefCountBase ***)v23[0];
    *((_QWORD *)this + 66) = ((unsigned __int64)v23[0] + 168) & -(__int64)(v23[0] != 0LL);
    v23[0] = 0LL;
    *((_QWORD *)this + 65) = v8;
    inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 33), v8, 0LL);
    v4 = inserted;
    if ( inserted < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x1B63u, 0LL);
      wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(v23);
      return v4;
    }
    CVisual::SetDirtyFlags(this, 0x10000);
  }
  CaptionColor = (unsigned int)CTopLevelWindow::GetCaptionColor(this);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 66) + 32LL))(*((_QWORD *)this + 66), CaptionColor);
  if ( a2 )
  {
    v11 = *(unsigned int *)(*((_QWORD *)this + 89) + 196LL);
    if ( !(_DWORD)v11 )
    {
      v12 = BYTE2(CaptionColor) + 5 * BYTE1(CaptionColor) + 2 * (unsigned __int8)CaptionColor;
      if ( v12 > 0x400 == (unsigned __int8)BYTE2(*((_DWORD *)a2 + 458))
                        + 5 * BYTE1(*((_DWORD *)a2 + 458))
                        + 2 * (unsigned int)(unsigned __int8)*((_DWORD *)a2 + 458) > 0x400 )
      {
        v20 = 321;
        if ( v12 <= 0x400 )
        {
          v20 = 292;
        }
        ColorCache::GetColor(v20);
      }
      if ( !CTopLevelWindow::TreatAsActiveWindow(this) )
      {
        v11 = (unsigned int)BlendColors(CaptionColor, v11, 0.40000001);
      }
    }
    (***((void (__fastcall ****)(_QWORD, __int64))this + 66))(*((_QWORD *)this + 66), v11);
  }
  memset_0(&v24, 0, sizeof(v24));
  CWindowData::GetNonClientCaptionFont(*((CWindowData **)this + 89), &v24);
  (*(void (__fastcall **)(_QWORD, tagLOGFONTW *))(**((_QWORD **)this + 66) + 8LL))(*((_QWORD *)this + 66), &v24);
  v13 = (CDWriteText *)*((_QWORD *)this + 66);
  if ( *(void (__fastcall **)(CDWriteText *, double))(*(_QWORD *)v13 + 16LL) == CDWriteText::SetScalingFactor )
  {
    CDWriteText::SetScalingFactor(v13, *(double *)(*((_QWORD *)this + 89) + 336LL));
  }
  else
  {
    (*(void (__fastcall **)(CDWriteText *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  CVisual::SetRTLMirror(*((CVisual **)this + 65), (*((_DWORD *)this + 146) & 0x20000) != 0);
  v14 = (CDWriteText *)*((_QWORD *)this + 66);
  v15 = *((_DWORD *)this + 146) >> 19;
  LOBYTE(v15) = (*((_DWORD *)this + 146) & 0x80000) != 0;
  v16 = *(void (__fastcall **)(CDWriteText *, char))(*(_QWORD *)v14 + 24LL);
  if ( v16 == CDWriteText::SetRTLReading )
  {
    CDWriteText::SetRTLReading(v14, v15);
  }
  else
  {
    v16(v14, v15);
  }
  v17 = (CDWriteText *)*((_QWORD *)this + 66);
  v18 = *((_DWORD *)this + 146) >> 22;
  LOBYTE(v18) = (*((_DWORD *)this + 146) & 0x400000) != 0;
  v19 = *(void (__fastcall **)(CDWriteText *, char))(*(_QWORD *)v17 + 40LL);
  if ( v19 == CDWriteText::SetReverseAlignment )
  {
    CDWriteText::SetReverseAlignment(v17, v18);
  }
  else
  {
    v19(v17, v18);
  }
  return v4;
}
