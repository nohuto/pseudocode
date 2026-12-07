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
 *     _DXGKCALLONEXIT__lambda_64cf3db9c0bd50feed5ff0ec668e8436____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     _lambda_64cf3db9c0bd50feed5ff0ec668e8436_::_lambda_64cf3db9c0bd50feed5ff0ec668e8436_
 *     DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8___
 *     memset
 */

void __fastcall DISPLAY_MUX_MGR::CreateSwitchOperation(
        DISPLAY_MUX_MGR *this,
        struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *a2)
{
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v3; // rcx
  int v4; // edi
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 *v13; // rax
  __int128 v14; // xmm1
  int v15; // edx
  int v16; // ecx
  unsigned int v17; // r9d
  DISPLAY_MUX_PAIRING *v18; // rcx
  DISPLAY_MUX_PAIRING *v19; // rcx
  __int64 v20; // rbx
  int v21; // esi
  _QWORD *v22; // rcx
  int v23; // edx
  __int64 v24; // rax
  DISPLAY_MUX_SWITCH_OPERATION *v25; // rax
  DISPLAY_MUX_SWITCH_OPERATION *v26; // rax
  NTSTATUS v27; // eax
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r9
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v31; // rcx
  __int64 *v32; // rdx
  HANDLE v33; // rcx
  __int64 *v34; // rax
  __int64 v35; // rcx
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v37; // [rsp+30h] [rbp-D0h]
  __int64 v38; // [rsp+38h] [rbp-C8h]
  DISPLAY_MUX_SWITCH_OPERATION *v39; // [rsp+50h] [rbp-B0h] BYREF
  PVOID v40; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A0h] BYREF
  int v42; // [rsp+68h] [rbp-98h]
  _BYTE v43[16]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v44[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v45[40]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v46[31]; // [rsp+C8h] [rbp-38h] BYREF
  PVOID Object; // [rsp+1D0h] [rbp+D0h] BYREF
  struct _D3DKMT_DISPLAYMUX_SWITCH_PREPARE *v48; // [rsp+1D8h] [rbp+D8h] BYREF
  int IsTargetPartOfMux; // [rsp+1E0h] [rbp+E0h] BYREF
  HANDLE Handle; // [rsp+1E8h] [rbp+E8h] BYREF

  v48 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v43, (DISPLAY_MUX_MGR *)((char *)this + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v43);
  memset(&v46[5], 0, 0xA0uLL);
  v3 = v48;
  v4 = -1073741823;
  v5 = *(_OWORD *)&v46[7];
  *((_OWORD *)v48 + 5) = *(_OWORD *)&v46[5];
  v6 = *(_OWORD *)&v46[9];
  *((_OWORD *)v3 + 6) = v5;
  v7 = *(_OWORD *)&v46[11];
  *((_OWORD *)v3 + 7) = v6;
  v8 = *(_OWORD *)&v46[13];
  *((_OWORD *)v3 + 8) = v7;
  v9 = *(_OWORD *)&v46[15];
  *((_OWORD *)v3 + 9) = v8;
  v10 = *(_OWORD *)&v46[17];
  *((_OWORD *)v3 + 10) = v9;
  v11 = *(_OWORD *)&v46[21];
  *((_OWORD *)v3 + 11) = v10;
  *((_OWORD *)v3 + 12) = *(_OWORD *)&v46[19];
  v12 = *(_OWORD *)&v46[23];
  *((_OWORD *)v3 + 13) = v11;
  *((_OWORD *)v3 + 14) = v12;
  IsTargetPartOfMux = -1073741823;
  v39 = 0LL;
  v13 = (__int128 *)lambda_64cf3db9c0bd50feed5ff0ec668e8436_::_lambda_64cf3db9c0bd50feed5ff0ec668e8436_(
                      v46,
                      (__int64)&v48,
                      (__int64)&IsTargetPartOfMux,
                      (__int64)this,
                      (__int64)&v39);
  v14 = v13[1];
  v44[0] = *v13;
  v44[1] = v14;
  DXGKCALLONEXIT__lambda_ea1c4ac330004483ad5a6196b8f8d6d8_((__int64)v45, v44);
  if ( *((_DWORD *)this + 20) != 1 )
  {
    v15 = 769;
    v16 = -1073741762;
    v17 = 3311;
LABEL_29:
    CheckFailed(v16, v15, (__int64)v48 + 24, v17);
    goto LABEL_30;
  }
  v18 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)this + 9);
  if ( !v18 || *(_DWORD *)v18 != 2 )
  {
    v15 = 770;
    v16 = -1073740718;
    v17 = 3318;
    goto LABEL_29;
  }
  if ( *((_BYTE *)this + 84) )
  {
    v15 = 768;
    v16 = -1073740682;
    v17 = 3325;
    goto LABEL_29;
  }
  LOBYTE(Object) = 0;
  IsTargetPartOfMux = DISPLAY_MUX_PAIRING::IsTargetPartOfMux(
                        v18,
                        *(struct _LUID *)v48,
                        *((unsigned int *)v48 + 2),
                        (bool *)&Object,
                        0LL);
  if ( !CheckFailed(IsTargetPartOfMux, 773, (__int64)v48 + 24, 0xD04u) )
  {
    if ( (_BYTE)Object )
    {
      v15 = 771;
      v16 = -1073741791;
      v17 = 3340;
      goto LABEL_29;
    }
    v19 = (DISPLAY_MUX_PAIRING *)*((_QWORD *)this + 9);
    v20 = 0LL;
    v41 = 0LL;
    v21 = 0;
    v42 = 0;
    if ( !DISPLAY_MUX_PAIRING::IsOperational(v19) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 1932;
      v4 = -1073741762;
      goto LABEL_17;
    }
    v23 = *(_DWORD *)(v22[1] + 72LL);
    if ( v23 == 1 )
    {
      v24 = v22[2];
    }
    else
    {
      if ( v23 != 2 )
      {
        goto LABEL_17;
      }
      v24 = v22[3];
    }
    v20 = *(_QWORD *)(v24 + 16);
    v4 = 0;
    v21 = *(_DWORD *)(v24 + 356);
    v41 = v20;
    v42 = v21;
LABEL_17:
    IsTargetPartOfMux = v4;
    if ( !CheckFailed(v4, 772, (__int64)v48 + 24, 0xD13u) )
    {
      *((_QWORD *)v48 + 28) = v20;
      *((_DWORD *)v48 + 58) = v21;
      v25 = (DISPLAY_MUX_SWITCH_OPERATION *)operator new(0x134uLL, 0x4B677844u, POOL_FLAG_PAGED);
      if ( v25 )
      {
        v26 = DISPLAY_MUX_SWITCH_OPERATION::DISPLAY_MUX_SWITCH_OPERATION(
                v25,
                v48,
                (const struct _DISPLAYCONFIG_DISPLAYMUX_TARGET *)&v41);
      }
      else
      {
        v26 = 0LL;
      }
      wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::reset(
        &v39,
        v26);
      if ( !v39 )
      {
        v15 = 774;
        v16 = -1073741801;
        v17 = 3358;
        goto LABEL_29;
      }
      wil::details::unique_storage<wil::details::resource_policy<_FILE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_FILE_OBJECT *,_FILE_OBJECT *,0,std::nullptr_t>>::reset(
        (DxgkCompositionObject **)this + 11,
        0LL);
      Object = 0LL;
      v27 = ObReferenceObjectByHandle(*((HANDLE *)v48 + 2), 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
      v28 = v48;
      *((_QWORD *)this + 11) = Object;
      IsTargetPartOfMux = v27;
      if ( !CheckFailed(v27, 777, (__int64)v28 + 24, 0xD29u) )
      {
        LOBYTE(v30) = 1;
        LODWORD(v38) = 0;
        LODWORD(v37) = 316;
        LOBYTE(v29) = 1;
        LODWORD(HandleInformation) = 8;
        v40 = 0LL;
        IsTargetPartOfMux = ObCreateObject(
                              v29,
                              (__int64)g_pDpDisplayMuxSwitchNtObject,
                              0LL,
                              v30,
                              0LL,
                              (__int64)HandleInformation,
                              v37,
                              v38,
                              (__int64)&v40);
        if ( !CheckFailed(IsTargetPartOfMux, 775, (__int64)v48 + 24, 0xD3Au) )
        {
          Handle = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
            &Handle,
            0LL);
          IsTargetPartOfMux = ObInsertObject(v40, 0LL, 0x20000u, 0, 0LL, &Handle);
          if ( !CheckFailed(IsTargetPartOfMux, 776, (__int64)v48 + 24, 0xD47u) )
          {
            v31 = v48;
            v32 = (__int64 *)v40;
            *((_QWORD *)this + 12) = *(_QWORD *)v48;
            *((_DWORD *)this + 26) = *((_DWORD *)v31 + 2);
            wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::swap(
              (__int64 *)&v39,
              v32);
            v33 = Handle;
            Handle = 0LL;
            *((_QWORD *)v48 + 30) = v33;
            v34 = (__int64 *)v40;
            *((_BYTE *)this + 84) = 1;
            v35 = *v34;
            *((_QWORD *)&xmmword_14016D5C0 + 1) = KeGetCurrentThread();
            *(_QWORD *)&xmmword_14016D5C0 = v35;
          }
          wil::details::unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (void *),&long ZwClose(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&Handle);
        }
      }
    }
  }
LABEL_30:
  DXGKCALLONEXIT__lambda_64cf3db9c0bd50feed5ff0ec668e8436____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v45);
  wistd::unique_ptr<DISPLAY_MUX_SWITCH_OPERATION,wistd::default_delete<DISPLAY_MUX_SWITCH_OPERATION>>::reset(&v39, 0LL);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v43);
}
