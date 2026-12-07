/*
 * XREFs of ?SetMasterVolumeLevelScalar@CVolumeControlBase@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??A?$CAtlArray@VCVolumeUnit@@V?$CElementTraits@VCVolumeUnit@@@ATL@@@ATL@@QEAAAEAVCVolumeUnit@@_K@Z
 *     ?GetWiper@CVolumeUnit@@QEAAMXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetWiper@CVolumeUnit@@QEAAJM@Z
 *     ?Update@AudioSrvVolumeTelemetry@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVolumeControlBase::SetMasterVolumeLevelScalar(
        CVolumeControlBase *this,
        float a2,
        const struct _GUID *a3,
        int *a4)
{
  char *v7; // rbx
  unsigned __int64 v8; // rdx
  CVolumeUnit *v9; // rax
  float Wiper; // xmm0_4
  int v11; // r15d
  float *v12; // rax
  float v13; // xmm12_4
  CVolumeUnit *v14; // rax
  int v15; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  _DWORD *v18; // rax
  int v19; // xmm9_4
  int v20; // xmm8_4
  int v21; // xmm7_4
  float *v22; // rax
  float v23; // xmm6_4
  float *v24; // rax
  unsigned int v25; // esi
  float i; // xmm7_4
  float *v27; // rax
  float v28; // xmm6_4
  float *v29; // rax
  int v31[2]; // [rsp+20h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a2 < 0.0 || a2 > 1.0 )
  {
    v16 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      704LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)0x80070057LL);
    return v16;
  }
  v7 = (char *)this + 8;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v8 = *((unsigned int *)this + 28);
  *(_QWORD *)v31 = v7;
  v9 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[]((_QWORD *)this + 10, v8);
  Wiper = CVolumeUnit::GetWiper(v9);
  v11 = 1;
  if ( a2 != Wiper )
  {
    v12 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                     (_QWORD *)this + 10,
                     *((unsigned int *)this + 28));
    v13 = fmaxf(v12[2], fminf(v12[3], v12[1]));
    v14 = (CVolumeUnit *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                           (_QWORD *)this + 10,
                           *((unsigned int *)this + 28));
    v15 = CVolumeUnit::SetWiper(v14, a2);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 721LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
        (const char *)(unsigned int)v15);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)v31);
      return v16;
    }
    v18 = (_DWORD *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                      (_QWORD *)this + 10,
                      *((unsigned int *)this + 28));
    v19 = v18[4];
    v20 = v18[3];
    v21 = v18[2];
    v22 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                     (_QWORD *)this + 10,
                     *((unsigned int *)this + 28));
    v23 = fmaxf(v22[2], fminf(v22[3], v22[1]));
    AudioSrvVolumeTelemetry::Update((CVolumeControlBase *)((char *)this + 136));
    *((float *)this + 52) = v23;
    *((_DWORD *)this + 53) = v21;
    *((_DWORD *)this + 54) = v20;
    *((_DWORD *)this + 55) = v19;
    v24 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                     (_QWORD *)this + 10,
                     *((unsigned int *)this + 28));
    v25 = 0;
    for ( i = fmaxf(v24[2], fminf(v24[3], v24[1])) - v13; v25 < *((_DWORD *)this + 29); ++v25 )
    {
      if ( v25 != *((_DWORD *)this + 28) )
      {
        v27 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                         (_QWORD *)this + 10,
                         v25);
        v28 = fmaxf(v27[2], fminf(v27[3], v27[1]));
        v29 = (float *)ATL::CAtlArray<CVolumeUnit,ATL::CElementTraits<CVolumeUnit>>::operator[](
                         (_QWORD *)this + 10,
                         v25);
        v29[1] = fmaxf(v29[2], fminf(v29[5], v28 + i));
      }
    }
    v15 = (*(__int64 (__fastcall **)(CVolumeControlBase *, _QWORD))(*(_QWORD *)this + 256LL))(this, 0LL);
    v16 = v15;
    if ( v15 < 0 )
    {
      v17 = 746LL;
      goto LABEL_12;
    }
    if ( !a3 || *(_QWORD *)&a3->Data1 != 0x4E8B67CC68F64C3DLL || *(_QWORD *)a3->Data4 != 0x6147AA4EA63F7FA1LL )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, const struct _GUID *))(**((_QWORD **)this + 16) + 24LL))(
        *((_QWORD *)this + 16),
        0LL,
        a3);
    }
  }
  if ( a4 )
  {
    if ( Wiper != a2 )
    {
      v11 = 0;
    }
    *a4 = v11;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)v31);
  return 0LL;
}
