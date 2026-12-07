/*
 * XREFs of ?CreateSwitchOperation@DISPLAY_MUX_MGR@@QEAAXPEAU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@@Z
 * Callers:
 *     DxgkDisplayMuxSwitchPrepare
 * Callees:
 *     ??0DISPLAY_MUX_SWITCH_OPERATION@@QEAA@PEBU_D3DKMT_DISPLAYMUX_SWITCH_PREPARE@@PEBU_DISPLAYCONFIG_DISPLAYMUX_TARGET@@@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?CheckFailed@@YA_NJW4_D3DKMT_DISPLAYMUX_SWITCH_ERROR_STAGE@@AEAU_DISPLAYMUX_SWITCH_CONTEXT@@IPEAD@Z
 *     ?IsOperational@DISPLAY_MUX_PAIRING@@AEBA_NXZ
 *     ?IsTargetPartOfMux@DISPLAY_MUX_PAIRING@@QEBAJU_LUID@@IPEAE1@Z
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_SWITCH_OPERATION@@U?$default_delete@VDISPLAY_MUX_SWITCH_OPERATION@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_SWITCH_OPERATION@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_FILE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_FILE_OBJECT@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?ZwClose@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?swap@?$unique_ptr@VDISPLAY_MUX_SWITCH_OPERATION@@U?$default_delete@VDISPLAY_MUX_SWITCH_OPERATION@@@wistd@@@wistd@@QEAAXAEAV12@@Z
 *     _DXGKCALLONEXIT__lambda_b087aed0760b23c954dbf2bf17f837d5____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     memset
 */

void __fastcall DISPLAY_MUX_MGR::CreateSwitchOperation(
        DISPLAY_MUX_MGR *this,
        struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *a2)
{
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v3; // rcx
  __int128 v4; // xmm1
  int v5; // edi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  bool v13; // zf
  int v14; // edx
  int v15; // ecx
  unsigned int v16; // r9d
  DISPLAY_MUX_PAIRING *v17; // rcx
  DISPLAY_MUX_PAIRING *v18; // rcx
  __int64 v19; // rbx
  int v20; // esi
  _QWORD *v21; // rcx
  int v22; // edx
  __int64 v23; // rax
  DISPLAY_MUX_SWITCH_OPERATION *v24; // rax
  DISPLAY_MUX_SWITCH_OPERATION *v25; // rax
  NTSTATUS v26; // eax
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r9
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v30; // rcx
  __int64 *v31; // rdx
  HANDLE v32; // rcx
  __int64 *v33; // rax
  __int64 v34; // rcx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v36; // [rsp+30h] [rbp-D0h]
  __int64 v37; // [rsp+38h] [rbp-C8h]
  DISPLAY_MUX_SWITCH_OPERATION *v38; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v39; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A0h] BYREF
  int v41; // [rsp+68h] [rbp-98h]
  _BYTE v42[16]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v43[4]; // [rsp+80h] [rbp-80h] BYREF
  char v44; // [rsp+A0h] [rbp-60h]
  _OWORD v45[13]; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Object; // [rsp+190h] [rbp+90h] BYREF
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v47; // [rsp+198h] [rbp+98h] BYREF
  int IsTargetPartOfMux; // [rsp+1A0h] [rbp+A0h] BYREF
  HANDLE Handle; // [rsp+1A8h] [rbp+A8h] BYREF

  v47 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v42, (DISPLAY_MUX_MGR *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v42);
  memset(v45, 0, 0xA0uLL);
  v3 = v47;
  v4 = v45[1];
  v5 = -1073741823;
  v43[2] = this;
  *((_OWORD *)v47 + 5) = v45[0];
  v44 = 1;
  v6 = v45[2];
  *((_OWORD *)v3 + 6) = v4;
  v7 = v45[3];
  *((_OWORD *)v3 + 7) = v6;
  v8 = v45[4];
  *((_OWORD *)v3 + 8) = v7;
  v9 = v45[5];
  *((_OWORD *)v3 + 9) = v8;
  v10 = v45[6];
  *((_OWORD *)v3 + 10) = v9;
  v11 = v45[8];
  *((_OWORD *)v3 + 11) = v10;
  *((_OWORD *)v3 + 12) = v45[7];
  v12 = v45[9];
  *((_OWORD *)v3 + 13) = v11;
  v43[0] = &v47;
  *((_OWORD *)v3 + 14) = v12;
  v13 = *((_DWORD *)this + 20) == 1;
  v43[1] = &IsTargetPartOfMux;
  v43[3] = &v38;
  IsTargetPartOfMux = -1073741823;
  v38 = 0LL;
  if ( !v13 )
  {
    v14 = 769;
    v15 = -1073741762;
    v16 = 3206;
LABEL_29:
    CheckFailed(v15, v14, (__int64)v47 + 24, v16);
    goto LABEL_30;
  }
  v17 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)this + 9);
  if ( !v17 || *(_DWORD *)v17 != 2 )
  {
    v14 = 770;
    v15 = -1073740718;
    v16 = 3213;
    goto LABEL_29;
  }
  if ( *((_BYTE *)this + 84) )
  {
    v14 = 768;
    v15 = -1073740682;
    v16 = 3220;
    goto LABEL_29;
  }
  LOBYTE(Object) = 0;
  IsTargetPartOfMux = DISPLAY_MUX_PAIRING::IsTargetPartOfMux(
                        v17,
                        *(struct _LUID *)v47,
                        *((unsigned int *)v47 + 2),
                        (bool *)&Object,
                        0LL);
  if ( !CheckFailed(IsTargetPartOfMux, 773, (__int64)v47 + 24, 0xC9Bu) )
  {
    if ( (_BYTE)Object )
    {
      v14 = 771;
      v15 = -1073741791;
      v16 = 3235;
      goto LABEL_29;
    }
    v18 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)this + 9);
    v19 = 0LL;
    v40 = 0LL;
    v20 = 0;
    v41 = 0;
    if ( !DISPLAY_MUX_PAIRING::IsOperational(v18) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1932;
      v5 = -1073741762;
      goto LABEL_17;
    }
    v22 = *(_DWORD *)(v21[1] + 72LL);
    if ( v22 == 1 )
    {
      v23 = v21[2];
    }
    else
    {
      if ( v22 != 2 )
      {
        goto LABEL_17;
      }
      v23 = v21[3];
    }
    v19 = *(_QWORD *)(v23 + 16);
    v5 = 0;
    v20 = *(_DWORD *)(v23 + 356);
    v40 = v19;
    v41 = v20;
LABEL_17:
    IsTargetPartOfMux = v5;
    if ( !CheckFailed(v5, 772, (__int64)v47 + 24, 0xCAAu) )
    {
      *((_QWORD *)v47 + 28) = v19;
      *((_DWORD *)v47 + 58) = v20;
      v24 = (DISPLAY_MUX_SWITCH_OPERATION *)operator new(0x134uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v24 )
      {
        v25 = DISPLAY_MUX_SWITCH_OPERATION::DISPLAY_MUX_SWITCH_OPERATION(
                v24,
                v47,
                (const struct _DISPLAYCONFIG_DISPLAYMUX_TARGET *)&v40);
      }
      else
      {
        v25 = 0LL;
      }
      wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::reset(
        &v38,
        v25);
      if ( !v38 )
      {
        v14 = 774;
        v15 = -1073741801;
        v16 = 3253;
        goto LABEL_29;
      }
      wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
        (DxgkCompositionObject **)this + 11,
        0LL);
      Object = 0LL;
      v26 = ObReferenceObjectByHandle(*((HANDLE *)v47 + 2), 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
      v27 = v47;
      *((_QWORD *)this + 11) = Object;
      IsTargetPartOfMux = v26;
      if ( !CheckFailed(v26, 777, (__int64)v27 + 24, 0xCC0u) )
      {
        LOBYTE(v29) = 1;
        LODWORD(v37) = 0;
        LODWORD(v36) = 316;
        LOBYTE(v28) = 1;
        LODWORD(HandleInformation) = 8;
        v39 = 0LL;
        IsTargetPartOfMux = ObCreateObject(
                              v28,
                              (__int64)g_pDpDisplayMuxSwitchNtObject,
                              0LL,
                              v29,
                              0LL,
                              (__int64)HandleInformation,
                              v36,
                              v37,
                              (__int64)&v39);
        if ( !CheckFailed(IsTargetPartOfMux, 775, (__int64)v47 + 24, 0xCD1u) )
        {
          Handle = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
            &Handle,
            0LL);
          IsTargetPartOfMux = ObInsertObject(v39, 0LL, 0x20000u, 0, 0LL, &Handle);
          if ( !CheckFailed(IsTargetPartOfMux, 776, (__int64)v47 + 24, 0xCDEu) )
          {
            v30 = v47;
            v31 = (__int64 *)v39;
            *((_QWORD *)this + 12) = *(_QWORD *)v47;
            *((_DWORD *)this + 26) = *((_DWORD *)v30 + 2);
            wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::swap(
              (__int64 *)&v38,
              v31);
            v32 = Handle;
            Handle = 0LL;
            *((_QWORD *)v47 + 30) = v32;
            v33 = (__int64 *)v39;
            *((_BYTE *)this + 84) = 1;
            v34 = *v33;
            *((_QWORD *)&xmmword_14016C640 + 1) = KeGetCurrentThread();
            *(_QWORD *)&xmmword_14016C640 = v34;
          }
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
        }
      }
    }
  }
LABEL_30:
  DXGKCALLONEXIT__lambda_b087aed0760b23c954dbf2bf17f837d5____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v43);
  wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::reset(&v38, 0LL);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v42);
}
