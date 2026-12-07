/*
 * XREFs of ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     NtDCompositionProcessChannelBatchBuffer
 * Callees:
 *     ?ActivateChannelTrigger@CApplicationChannel@DirectComposition@@QEAAJI@Z
 *     ?ActivateResourceTrigger@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?AddChild@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEAV12@H1PEA_N@Z
 *     ?CapturePointer@CApplicationChannel@DirectComposition@@QEAAJIW4CapturePointerType@@I_K@Z
 *     ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?GetAnimationTime@CApplicationChannel@DirectComposition@@QEAAJI_KPEA_J@Z
 *     ?Grow@CDCompDynamicArrayBase@DirectComposition@@QEAAJ_KK@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     ?LookupResourceMarshaler@CApplicationChannel@DirectComposition@@QEAAPEAVCResourceMarshaler@2@I@Z
 *     ?OpenExternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?OpenExternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 *     ?OpenSharedResourceHandle@CApplicationChannel@DirectComposition@@QEAAJIPEAPEAX@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 *     ?RedirectMouseToHwnd@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?RemoveAllChildren@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEA_N@Z
 *     ?RemoveChild@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEAV12@PEA_N@Z
 *     ?SetBufferProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetBufferProperty@CWindowNodeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetChannelIntegerProperty@CApplicationChannel@DirectComposition@@QEAAJI_J@Z
 *     ?SetFloatProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetFloatProperty@CVisualMarshaler@DirectComposition@@UEAAJIMPEA_N@Z
 *     ?SetHandleProperty@CCompositionSurfaceBitmapMarshaler@DirectComposition@@UEAAJIPEAXPEA_N@Z
 *     ?SetIntegerProperty@CKeyframeAnimationMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@I_JPEA_N@Z
 *     ?SetIntegerProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@I_JPEA_N@Z
 *     ?SetReferenceArrayProperty@CGradientBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 *     ?SetReferenceArrayProperty@CKeyframeAnimationMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 *     ?SetReferenceArrayProperty@CPrimitiveGroupMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAPEAVCResourceMarshaler@2@_KPEA_N@Z
 *     ?SetReferenceProperty@CSpriteVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CVisualTargetMarshaler@DirectComposition@@MEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetResourceAnimationProperty@CApplicationChannel@DirectComposition@@QEAAJIII@Z
 *     ?SetResourceDeletedNotificationTag@CApplicationChannel@DirectComposition@@QEAAJI_K@Z
 *     ?SetResourceHandleArrayProperty@CApplicationChannel@DirectComposition@@QEAAJIIPEB_K_K@Z
 *     ?SetVisualInputSink@CApplicationChannel@DirectComposition@@QEAAJIPEAX@Z
 *     ?UnbindAnimation@CApplicationChannel@DirectComposition@@QEAA_NPEAVCResourceMarshaler@2@I@Z
 *     ?ValidateReferenceCountHash@CResourceMarshaler@DirectComposition@@AEAAXXZ
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     DirectComposition::Memory::Allocate_0
 *     GreDeleteFastMutex
 *     McTemplateK0qp_EtwWriteTransfer
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     McTemplateK0qqqxxqtt_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     memmove
 *     RtlCopyFromUser
 */

__int64 __fastcall DirectComposition::CApplicationChannel::ProcessCommandBufferIterator(
        __int64 this,
        char *a2,
        unsigned int a3,
        char a4,
        unsigned int *a5)
{
  unsigned int v5; // r11d
  char *v6; // r13
  DirectComposition::CApplicationChannel *v7; // r10
  __int64 v8; // r8
  int ExternalSharedResource; // r15d
  unsigned int *v10; // rsi
  int v11; // r14d
  unsigned int v12; // esi
  unsigned __int64 v13; // rdi
  unsigned int *v14; // r14
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdi
  unsigned int v17; // esi
  unsigned __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 (__fastcall *v22)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, unsigned int, unsigned __int64, bool *); // rax
  int v23; // eax
  int v24; // eax
  __int64 i6; // rax
  __int64 v26; // rdx
  unsigned int *v28; // rdx
  RECT *v29; // r13
  unsigned int v30; // r11d
  unsigned __int64 v31; // rbx
  unsigned int v32; // esi
  unsigned __int64 v33; // rdx
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // r14
  __int64 (__fastcall *v37)(__int64, DirectComposition::CApplicationChannel *, _QWORD, RECT *, unsigned __int64, bool *); // rax
  int v38; // eax
  int v39; // eax
  __int64 i4; // rax
  int v41; // edi
  unsigned int v42; // r14d
  int v43; // r13d
  DirectComposition::CResourceMarshaler *v44; // rbx
  unsigned __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 v47; // rsi
  unsigned __int64 v48; // rbx
  __int64 (__fastcall *v49)(DirectComposition::CVisualTargetMarshaler *, struct DirectComposition::CApplicationChannel *, int, struct DirectComposition::CResourceMarshaler *, bool *); // rax
  struct DirectComposition::CResourceMarshaler *v50; // r9
  struct DirectComposition::CApplicationChannel *v51; // rbx
  int v52; // eax
  unsigned int v53; // ebx
  unsigned __int64 v54; // rdx
  __int64 v55; // rdx
  __int64 v56; // rax
  DirectComposition::CNotificationResourceMarshaler *v57; // rdi
  __int64 (__fastcall *v58)(DirectComposition::CNotificationResourceMarshaler *__hidden, unsigned int, bool *); // rax
  char v59; // al
  int v60; // eax
  __int64 i; // rax
  __int64 i7; // rax
  __int64 v63; // rdx
  float v64; // xmm6_4
  unsigned int v65; // ebx
  unsigned __int64 v66; // rdx
  __int64 v67; // rdx
  __int64 v68; // rax
  __int64 v69; // rdi
  __int64 (__fastcall *v70)(); // rax
  int v71; // eax
  bool v72; // al
  int v73; // eax
  __int64 k; // rax
  __int64 i5; // rax
  __int64 v76; // rdx
  int v77; // eax
  __int64 n; // rax
  int v79; // r14d
  unsigned __int64 v80; // rsi
  __int64 v81; // rax
  DirectComposition::CResourceMarshaler *v82; // rbx
  __int64 v83; // rax
  __int64 ii; // rax
  __int64 j; // rax
  __int64 v86; // rdx
  int v87; // r15d
  unsigned int v88; // r12d
  int v89; // esi
  struct DirectComposition::CVisualMarshaler *v90; // r14
  _QWORD *v91; // rbx
  unsigned __int64 v92; // rdi
  DirectComposition::CResourceMarshaler *v93; // rdi
  __int64 v94; // r13
  DirectComposition::CResourceMarshaler *v95; // rbx
  struct DirectComposition::CVisualMarshaler *v96; // rdi
  unsigned __int64 v97; // rbx
  DirectComposition::CResourceMarshaler *v98; // rbx
  __int64 (__fastcall *v99)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, struct DirectComposition::CVisualMarshaler *, int, struct DirectComposition::CVisualMarshaler *, bool *); // rax
  int v100; // eax
  int v101; // eax
  __int64 nn; // rax
  int v103; // esi
  __int64 v104; // r14
  struct DirectComposition::CVisualMarshaler *v105; // rdi
  unsigned __int64 v106; // rbx
  DirectComposition::CResourceMarshaler *v107; // rbx
  unsigned __int64 v108; // rbx
  struct DirectComposition::CApplicationChannel *v109; // rsi
  DirectComposition::CResourceMarshaler *v110; // rbx
  __int64 v111; // rax
  __int64 (__fastcall *v112)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, struct DirectComposition::CVisualMarshaler *, bool *); // rax
  int v113; // eax
  int v114; // eax
  __int64 i2; // rax
  char *v116; // r13
  unsigned int v117; // r11d
  unsigned __int64 v118; // r14
  __int64 v119; // rdx
  char *v120; // r12
  unsigned int v121; // edi
  char *v122; // r15
  SIZE_T v123; // rbx
  unsigned __int64 v124; // rdx
  __int64 v125; // r13
  int v126; // eax
  unsigned int v127; // esi
  unsigned __int64 v128; // rbx
  DirectComposition::CResourceMarshaler *v129; // rbx
  __int64 (__fastcall *v130)(DirectComposition::CKeyframeAnimationMarshaler *, struct DirectComposition::CApplicationChannel *, int, struct DirectComposition::CResourceMarshaler **, unsigned __int64, bool *); // rax
  int v131; // eax
  int v132; // eax
  __int64 kk; // rax
  __int64 m; // rax
  __int64 v135; // rdx
  __int64 jj; // rax
  __int64 v137; // rdx
  __int64 i1; // rax
  DirectComposition::CResourceMarshaler *v139; // rdi
  __int64 i3; // rax
  __int64 v141; // rdx
  __int64 mm; // rax
  __int64 v143; // rdx
  unsigned int v144; // r8d
  void *v145; // r9
  unsigned int v146; // edx
  __int64 v147; // rdi
  unsigned int v148; // esi
  int v149; // edx
  struct DirectComposition::CResourceMarshaler *v150; // rax
  void **v151; // rbx
  __int64 (__fastcall *v152)(void **, int, __int64, bool *); // rax
  int v153; // eax
  __int64 (__fastcall *v154)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, bool *); // rax
  void *v155; // rdi
  volatile void *v156; // rsi
  unsigned int v157; // ebx
  PVOID v158; // rax
  char *v159; // r10
  const unsigned __int64 *v160; // r13
  unsigned int v161; // r11d
  unsigned __int64 v162; // r8
  unsigned int v163; // esi
  unsigned int v164; // edi
  const struct tagMsgRoutingInfo *v165; // rbx
  HWND v166; // r14
  struct DirectComposition::CResourceMarshaler *v167; // rax
  DirectComposition::CVisualMarshaler *v168; // rax
  bool v169[4]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v170; // [rsp+64h] [rbp-A4h]
  bool v171; // [rsp+68h] [rbp-A0h] BYREF
  bool v172; // [rsp+69h] [rbp-9Fh] BYREF
  bool v173; // [rsp+6Ah] [rbp-9Eh] BYREF
  bool v174; // [rsp+6Bh] [rbp-9Dh] BYREF
  bool v175; // [rsp+6Ch] [rbp-9Ch] BYREF
  char v176; // [rsp+6Dh] [rbp-9Bh] BYREF
  bool v177; // [rsp+6Eh] [rbp-9Ah] BYREF
  bool v178; // [rsp+6Fh] [rbp-99h] BYREF
  char *v179; // [rsp+70h] [rbp-98h]
  int v180; // [rsp+78h] [rbp-90h]
  int v181; // [rsp+7Ch] [rbp-8Ch]
  PVOID Buffer; // [rsp+80h] [rbp-88h] BYREF
  __int64 v183; // [rsp+88h] [rbp-80h]
  __int64 v184; // [rsp+90h] [rbp-78h]
  __int64 v185; // [rsp+98h] [rbp-70h]
  unsigned int *Src; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v187[3]; // [rsp+A8h] [rbp-60h] BYREF
  struct DirectComposition::CApplicationChannel *v188; // [rsp+110h] [rbp+8h]

  v188 = (struct DirectComposition::CApplicationChannel *)this;
  v5 = a3;
  v170 = a3;
  v6 = a2;
  v179 = a2;
  v7 = (DirectComposition::CApplicationChannel *)this;
  v185 = this;
  v183 = this;
  v8 = 0LL;
  ExternalSharedResource = 0;
  v10 = a5;
  while ( ExternalSharedResource >= 0 && v5 >= 4 )
  {
    ++*a5;
    v11 = *(_DWORD *)v6;
    v181 = v11;
    v180 = v11;
    if ( v11 != 11 )
    {
      if ( v11 != 15 )
      {
        switch ( v11 )
        {
          case 0:
            v155 = 0LL;
            Buffer = 0LL;
            if ( v5 >= 0x18 && a4 )
            {
              v179 = v6 + 24;
              v170 = v5 - 24;
              v156 = (volatile void *)*((_QWORD *)v6 + 1);
              v157 = *((_DWORD *)v6 + 4);
              v181 = v157;
              if ( !v157 )
              {
                ExternalSharedResource = -1073741811;
              }
              if ( ExternalSharedResource >= 0 )
              {
                v158 = DirectComposition::Memory::Allocate_0(v157, 1717715780LL, 0LL, 13);
                v155 = v158;
                Buffer = v158;
                if ( v158 )
                {
                  RtlCopyFromUser(v158, v156, v157);
                  v10 = a5;
                  ExternalSharedResource = DirectComposition::CApplicationChannel::ProcessCommandBufferIterator(
                                             v188,
                                             v155,
                                             v157,
                                             0,
                                             a5);
                  goto LABEL_367;
                }
                ExternalSharedResource = -1073741801;
              }
              v10 = a5;
            }
            else
            {
              ExternalSharedResource = -1073741811;
              v10 = a5;
            }
LABEL_367:
            if ( v155 )
            {
              GreDeleteFastMutex((char *)v155);
            }
            goto LABEL_50;
          case 1:
            if ( v5 >= 8 )
            {
              v179 = v6 + 8;
              v170 = v5 - 8;
              ExternalSharedResource = DirectComposition::CApplicationChannel::ActivateChannelTrigger(
                                         v7,
                                         *((_DWORD *)v6 + 1),
                                         0LL,
                                         3221225485LL);
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          case 2:
            this = (__int64)v6;
            if ( v5 < 0x10 )
            {
              goto LABEL_401;
            }
            v12 = *((_DWORD *)v6 + 2);
            if ( v12 - 1 > 0xBC )
            {
              goto LABEL_401;
            }
            v179 = v6 + 16;
            v170 = v5 - 16;
            if ( *((_DWORD *)v6 + 3) )
            {
              ExternalSharedResource = DirectComposition::CApplicationChannel::CreateExternalSharedResource(
                                         (DirectComposition::CConnection **)v7,
                                         *((_DWORD *)v6 + 1),
                                         v12);
              goto LABEL_49;
            }
            v13 = *((unsigned int *)v6 + 1);
            Buffer = 0LL;
            ExternalSharedResource = DirectComposition::CApplicationChannel::CreatePrivateMarshaler(
                                       (__int64)v7,
                                       v12,
                                       (struct DirectComposition::CResourceMarshaler **)&Buffer);
            if ( ExternalSharedResource >= 0 )
            {
              ExternalSharedResource = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(
                                         (DirectComposition::CConnection **)v188,
                                         (struct DirectComposition::CResourceMarshaler *)Buffer);
            }
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_48;
            }
            if ( v12 == 2 )
            {
              this = *(_QWORD *)((*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)Buffer + 104LL))(Buffer) + 80);
              if ( (*(_DWORD *)(this + 24) & 1) == 0 )
              {
                *(_QWORD *)(this + 8) = *((_QWORD *)v188 + 63);
                *((_QWORD *)v188 + 63) = this;
                *(_DWORD *)(this + 24) |= 1u;
                _InterlockedIncrement((volatile signed __int32 *)(this + 48));
              }
            }
            v14 = (unsigned int *)Buffer;
            ExternalSharedResource = 0;
            if ( !(_DWORD)v13 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_21;
            }
            v15 = *((_QWORD *)v188 + 11);
            if ( v13 > v15 )
            {
              ExternalSharedResource = DirectComposition::CDCompDynamicArrayBase::Grow(
                                         (struct DirectComposition::CApplicationChannel *)((char *)v188 + 64),
                                         v13 - v15,
                                         0x746C4344u);
            }
            else
            {
              this = *((_QWORD *)v188 + 12) * (unsigned int)(v13 - 1);
              if ( *(_QWORD *)(this + *((_QWORD *)v188 + 8)) )
              {
                ExternalSharedResource = -1073741790;
                goto LABEL_21;
              }
            }
            if ( ExternalSharedResource < 0 )
            {
              goto LABEL_304;
            }
            Src = v14;
            memmove(
              (void *)(*((_QWORD *)v188 + 8) + *((_QWORD *)v188 + 12) * (unsigned int)(v13 - 1)),
              &Src,
              *((_QWORD *)v188 + 12));
            ++*((_QWORD *)v188 + 13);
LABEL_21:
            if ( ExternalSharedResource < 0 )
            {
LABEL_304:
              DirectComposition::CApplicationChannel::ReleaseResource(
                v188,
                (DirectComposition::CResourceMarshaler *)v14);
              goto LABEL_48;
            }
            if ( (Microsoft_Windows_Win32kEnableBits & 0x4000000000LL) != 0 )
            {
              McTemplateK0qqqxxqtt_EtwWriteTransfer(
                0LL,
                ((unsigned __int64)*((unsigned int *)v188 + 7) << 32) | v13 | 0x8000000000000000uLL,
                v14[8],
                *((_DWORD *)v188 + 7),
                v14[8],
                v13,
                v14[8],
                v13,
                v12,
                0,
                0);
            }
            goto LABEL_48;
          case 3:
            this = (__int64)v6;
            if ( v5 < 0x18 )
            {
              goto LABEL_401;
            }
            v144 = *((_DWORD *)v6 + 4);
            if ( v144 - 1 > 0xBC )
            {
              goto LABEL_401;
            }
            v179 = v6 + 24;
            v170 = v5 - 24;
            v145 = (void *)*((_QWORD *)v6 + 1);
            v146 = *((_DWORD *)v6 + 1);
            if ( *((_DWORD *)v6 + 5) )
            {
              ExternalSharedResource = DirectComposition::CApplicationChannel::OpenExternalSharedWriteResource(
                                         (DirectComposition::CConnection **)v7,
                                         v146,
                                         v144,
                                         v145);
            }
            else
            {
              ExternalSharedResource = DirectComposition::CApplicationChannel::OpenExternalSharedReadResource(
                                         (DirectComposition::CConnection **)v7,
                                         v146,
                                         v144,
                                         v145);
            }
            goto LABEL_49;
          case 4:
            if ( v5 < 8 )
            {
LABEL_401:
              ExternalSharedResource = -1073741811;
              goto LABEL_49;
            }
            v179 = v6 + 8;
            v170 = v5 - 8;
            v79 = *((_DWORD *)v6 + 1);
            ExternalSharedResource = 0;
            v80 = (unsigned int)(v79 - 1);
            if ( v79 && v80 < *((_QWORD *)v7 + 11) )
            {
              _mm_lfence();
              this = *((_QWORD *)v7 + 12) * (unsigned int)v80;
              v81 = *((_QWORD *)v7 + 8);
              v82 = *(DirectComposition::CResourceMarshaler **)(this + v81);
              if ( !v82 )
              {
                goto LABEL_460;
              }
              DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(*(DirectComposition::CResourceMarshaler **)(this + v81));
            }
            else
            {
              v82 = 0LL;
            }
            if ( !v82 )
            {
LABEL_460:
              ExternalSharedResource = -1073741790;
              goto LABEL_48;
            }
            v83 = (*(__int64 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v82 + 192LL))(v82);
            if ( v83 )
            {
              v139 = *(DirectComposition::CResourceMarshaler **)(v83 + 192);
              if ( v139 )
              {
                if ( (*(__int64 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v139 + 128LL))(v139) )
                {
                  DirectComposition::CApplicationChannel::ReleaseResource(v188, v139);
                }
              }
            }
            if ( v79 && v80 < *((_QWORD *)v188 + 11) )
            {
              v187[0] = 0LL;
              memmove((void *)(*((_QWORD *)v188 + 8) + v80 * *((_QWORD *)v188 + 12)), v187, *((_QWORD *)v188 + 12));
              --*((_QWORD *)v188 + 13);
            }
            DirectComposition::CApplicationChannel::ReleaseResource(v188, v82);
            v11 = v181;
            goto LABEL_49;
          case 5:
            if ( v5 >= 0x10 )
            {
              v179 = v6 + 16;
              v170 = v5 - 16;
              ExternalSharedResource = DirectComposition::CApplicationChannel::SetChannelIntegerProperty(
                                         v7,
                                         *((_DWORD *)v6 + 1),
                                         *((_QWORD *)v6 + 1));
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          case 6:
            if ( v5 >= 0x18 )
            {
              v179 = v6 + 24;
              v170 = v5 - 24;
              ExternalSharedResource = DirectComposition::CApplicationChannel::GetAnimationTime(
                                         v7,
                                         *((_DWORD *)v6 + 1),
                                         *((_QWORD *)v6 + 1),
                                         (__int64 *)v6 + 2);
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          case 7:
            if ( v5 >= 0x18 )
            {
              v179 = v6 + 24;
              v170 = v5 - 24;
              ExternalSharedResource = DirectComposition::CApplicationChannel::CapturePointer(
                                         (int *)v7,
                                         *((_DWORD *)v6 + 1),
                                         *((_DWORD *)v6 + 2),
                                         *((_DWORD *)v6 + 3),
                                         *((_QWORD *)v6 + 2));
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          case 8:
            if ( v5 >= 0xC )
            {
              v179 = v6 + 12;
              v170 = v5 - 12;
              ExternalSharedResource = DirectComposition::CApplicationChannel::ActivateResourceTrigger(
                                         v7,
                                         *((_DWORD *)v6 + 1),
                                         *((_DWORD *)v6 + 2));
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          case 9:
            if ( v5 >= 0x10 )
            {
              v179 = v6 + 16;
              v170 = v5 - 16;
              ExternalSharedResource = DirectComposition::CApplicationChannel::OpenSharedResourceHandle(
                                         v7,
                                         *((_DWORD *)v6 + 1),
                                         (void **)v6 + 1);
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          case 10:
            this = (__int64)v6;
            if ( v5 < 0xC )
            {
              ExternalSharedResource = -1073741811;
              v10 = a5;
              goto LABEL_50;
            }
            v179 = v6 + 12;
            v170 = v5 - 12;
            v53 = *((_DWORD *)v6 + 2);
            this = *((unsigned int *)v6 + 1);
            v176 = 0;
            v54 = (unsigned int)(this - 1);
            if ( (_DWORD)this && v54 < *((_QWORD *)v7 + 11) )
            {
              _mm_lfence();
              v55 = *((_QWORD *)v7 + 12) * v54;
              v56 = *((_QWORD *)v7 + 8);
              v57 = *(DirectComposition::CNotificationResourceMarshaler **)(v55 + v56);
              if ( !v57 )
              {
                goto LABEL_461;
              }
              DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(*(DirectComposition::CResourceMarshaler **)(v55 + v56));
              v7 = v188;
            }
            else
            {
              v57 = 0LL;
            }
            if ( !v57 )
            {
              goto LABEL_461;
            }
            v58 = *(__int64 (__fastcall **)(DirectComposition::CNotificationResourceMarshaler *__hidden, unsigned int, bool *))(*(_QWORD *)v57 + 304LL);
            this = (__int64)DirectComposition::CNotificationResourceMarshaler::SetCallbackId;
            if ( v58 == DirectComposition::CNotificationResourceMarshaler::SetCallbackId )
            {
              v59 = 0;
              v176 = 0;
              if ( v53 != *((_DWORD *)v57 + 14) )
              {
                *((_DWORD *)v57 + 14) = v53;
                *((_DWORD *)v57 + 4) |= 0x20u;
                v59 = 1;
                v176 = 1;
              }
              ExternalSharedResource = 0;
            }
            else
            {
              ExternalSharedResource = v58(v57, v53, (bool *)&v176);
              if ( ExternalSharedResource < 0 )
              {
                goto LABEL_49;
              }
              v59 = v176;
              v7 = v188;
            }
            if ( v59 )
            {
              v60 = *((_DWORD *)v57 + 4);
              if ( (v60 & 2) == 0 )
              {
                if ( (v60 & 1) != 0 )
                {
                  for ( i = *((unsigned int *)v57 + 9); (unsigned int)i < 0xBE; LODWORD(i) = dword_140280DA0[i] )
                  {
                    if ( (_DWORD)i == 156 )
                    {
                      this = 472LL;
                      goto LABEL_176;
                    }
                  }
                  for ( j = *((unsigned int *)v57 + 9); ; LODWORD(j) = dword_140280DA0[j] )
                  {
                    if ( (unsigned int)j >= 0xBE )
                    {
                      this = 456LL;
                      goto LABEL_176;
                    }
                    if ( (_DWORD)j == 28 )
                    {
                      break;
                    }
                  }
                  this = 488LL;
LABEL_176:
                  v86 = v183;
                  *((_QWORD *)v57 + 1) = *(_QWORD *)(this + v183);
                  *(_QWORD *)(this + v86) = v57;
                }
                *((_DWORD *)v57 + 4) |= 2u;
                *((_BYTE *)v7 + 264) |= 1u;
                goto LABEL_49;
              }
            }
            goto LABEL_49;
          case 12:
            this = (__int64)v6;
            if ( v5 < 0x10 )
            {
              ExternalSharedResource = -1073741811;
              v10 = a5;
              goto LABEL_50;
            }
            v179 = v6 + 16;
            v170 = v5 - 16;
            v64 = *((float *)v6 + 3);
            v65 = *((_DWORD *)v6 + 2);
            this = *((unsigned int *)v6 + 1);
            v171 = 0;
            v66 = (unsigned int)(this - 1);
            if ( (_DWORD)this && v66 < *((_QWORD *)v7 + 11) )
            {
              _mm_lfence();
              v67 = *((_QWORD *)v7 + 12) * v66;
              v68 = *((_QWORD *)v7 + 8);
              v69 = *(_QWORD *)(v67 + v68);
              if ( !v69 )
              {
                goto LABEL_461;
              }
              DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(*(DirectComposition::CResourceMarshaler **)(v67 + v68));
            }
            else
            {
              v69 = 0LL;
            }
            if ( !v69 )
            {
              ExternalSharedResource = -1073741790;
              goto LABEL_49;
            }
            v70 = *(__int64 (__fastcall **)())(*(_QWORD *)v69 + 248LL);
            if ( v70 == DirectComposition::CSharedResourceMarshaler<DirectComposition::CVisualMarshaler,2>::SetFloatProperty )
            {
              goto LABEL_127;
            }
            if ( (char *)v70 == (char *)DirectComposition::CSurfaceBrushMarshaler::SetFloatProperty )
            {
              v71 = DirectComposition::CSurfaceBrushMarshaler::SetFloatProperty(
                      (DirectComposition::CSurfaceBrushMarshaler *)v69,
                      v65,
                      v64,
                      &v171);
            }
            else if ( (char *)v70 == (char *)DirectComposition::CVisualMarshaler::SetFloatProperty )
            {
LABEL_127:
              v71 = DirectComposition::CVisualMarshaler::SetFloatProperty(
                      (DirectComposition::CVisualMarshaler *)v69,
                      v65,
                      v64,
                      &v171);
            }
            else
            {
              v71 = ((__int64 (__fastcall *)(__int64, _QWORD, __int64, bool *))v70)(v69, v65, v8, &v171);
            }
            ExternalSharedResource = v71;
            if ( v71 >= 0
              && *(_QWORD *)(v69 + 40)
              && DirectComposition::CApplicationChannel::UnbindAnimation(
                   v188,
                   (struct DirectComposition::CResourceMarshaler *)v69,
                   v65) )
            {
              v72 = 1;
              v171 = 1;
            }
            else
            {
              v72 = v171;
            }
            if ( ExternalSharedResource >= 0 && v72 )
            {
              v73 = *(_DWORD *)(v69 + 16);
              if ( (v73 & 2) == 0 )
              {
                if ( (v73 & 1) != 0 )
                {
                  for ( k = *(unsigned int *)(v69 + 36); (unsigned int)k < 0xBE; LODWORD(k) = dword_140280DA0[k] )
                  {
                    if ( (_DWORD)k == 156 )
                    {
                      this = 472LL;
                      goto LABEL_288;
                    }
                  }
                  for ( m = *(unsigned int *)(v69 + 36); ; LODWORD(m) = dword_140280DA0[m] )
                  {
                    if ( (unsigned int)m >= 0xBE )
                    {
                      this = 456LL;
                      goto LABEL_288;
                    }
                    if ( (_DWORD)m == 28 )
                    {
                      break;
                    }
                  }
                  this = 488LL;
LABEL_288:
                  v135 = v183;
                  *(_QWORD *)(v69 + 8) = *(_QWORD *)(this + v183);
                  *(_QWORD *)(this + v135) = v69;
                }
                *(_DWORD *)(v69 + 16) |= 2u;
                *((_BYTE *)v188 + 264) |= 1u;
                goto LABEL_49;
              }
            }
            goto LABEL_49;
          case 13:
            if ( v5 < 0x18 )
            {
              ExternalSharedResource = -1073741811;
              v10 = a5;
              goto LABEL_50;
            }
            v179 = v6 + 24;
            v170 = v5 - 24;
            v147 = *((_QWORD *)v6 + 2);
            v148 = *((_DWORD *)v6 + 2);
            v149 = *((_DWORD *)v6 + 1);
            v177 = 0;
            v150 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v7, v149);
            v151 = (void **)v150;
            if ( v150 )
            {
              v152 = *(__int64 (__fastcall **)(void **, int, __int64, bool *))(*(_QWORD *)v150 + 264LL);
              if ( v152 == DirectComposition::CCompositionSurfaceBitmapMarshaler::SetHandleProperty )
              {
                v153 = DirectComposition::CCompositionSurfaceBitmapMarshaler::SetHandleProperty(v151, v148, v147, &v177);
              }
              else
              {
                v153 = v152(v151, v148, v147, &v177);
              }
              ExternalSharedResource = v153;
              if ( v153 >= 0 && v177 )
              {
                DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(
                  v188,
                  (struct DirectComposition::CResourceMarshaler *)v151);
              }
            }
            else
            {
              ExternalSharedResource = -1073741790;
            }
            goto LABEL_49;
          case 14:
            v159 = v6;
            if ( v5 < 0x10 )
            {
              ExternalSharedResource = -1073741811;
              v10 = a5;
              goto LABEL_50;
            }
            v160 = (const unsigned __int64 *)(v6 + 16);
            v179 = (char *)v160;
            v161 = v5 - 16;
            v170 = v161;
            v162 = *((unsigned int *)v159 + 3);
            v187[1] = (*((unsigned int *)v159 + 3) * (unsigned __int128)8uLL) >> 64;
            this = 8 * v162;
            if ( is_mul_ok(v162, 8uLL) )
            {
              ExternalSharedResource = 0;
            }
            else
            {
              this = -1LL;
              ExternalSharedResource = -1073741675;
            }
            if ( ExternalSharedResource >= 0 )
            {
              if ( v161 < (unsigned __int64)this )
              {
                ExternalSharedResource = -1073741811;
              }
              else
              {
                v179 = (char *)v160 + this;
                v170 = v161 - this;
                ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceHandleArrayProperty(
                                           v188,
                                           *((_DWORD *)v159 + 1),
                                           *((_DWORD *)v159 + 2),
                                           v160,
                                           v162);
              }
            }
            goto LABEL_49;
          case 16:
            if ( v5 < 0x10 )
            {
              ExternalSharedResource = -1073741811;
              goto LABEL_49;
            }
            v179 = v6 + 16;
            v170 = v5 - 16;
            v41 = *((_DWORD *)v6 + 3);
            v42 = *((_DWORD *)v6 + 2);
            v43 = *((_DWORD *)v6 + 1);
            v44 = 0LL;
            this = (__int64)v7 + 64;
            v45 = (unsigned int)(v43 - 1);
            if ( v43 && v45 < *((_QWORD *)v7 + 11) )
            {
              _mm_lfence();
              v46 = *((_QWORD *)v7 + 12) * v45;
              v47 = *(_QWORD *)(v46 + *(_QWORD *)this);
              if ( !v47 )
              {
                goto LABEL_420;
              }
              DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(*(DirectComposition::CResourceMarshaler **)(v46 + *(_QWORD *)this));
              this = v185 + 64;
              v8 = 0LL;
            }
            else
            {
              v47 = 0LL;
            }
            if ( !v47 )
            {
LABEL_420:
              ExternalSharedResource = -1073741790;
              v51 = v188;
              goto LABEL_47;
            }
            if ( !v41 )
            {
              goto LABEL_90;
            }
            v48 = (unsigned int)(v41 - 1);
            if ( v48 >= *(_QWORD *)(this + 24) )
            {
              v44 = 0LL;
            }
            else
            {
              v44 = *(DirectComposition::CResourceMarshaler **)(*(_QWORD *)(this + 32) * v48 + *(_QWORD *)this);
              if ( !v44 )
              {
                goto LABEL_469;
              }
              DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(v44);
            }
            if ( !v44 )
            {
LABEL_469:
              ExternalSharedResource = -1073741811;
              v51 = v188;
              goto LABEL_47;
            }
LABEL_90:
            v173 = 0;
            v49 = *(__int64 (__fastcall **)(DirectComposition::CVisualTargetMarshaler *, struct DirectComposition::CApplicationChannel *, int, struct DirectComposition::CResourceMarshaler *, bool *))(*(_QWORD *)v47 + 288LL);
            v50 = v44;
            v51 = v188;
            if ( v49 == DirectComposition::CSpriteVisualMarshaler::SetReferenceProperty )
            {
              v52 = DirectComposition::CSpriteVisualMarshaler::SetReferenceProperty(
                      (DirectComposition::CSpriteVisualMarshaler *)v47,
                      v188,
                      v42,
                      v50,
                      &v173);
            }
            else if ( v49 == DirectComposition::CSurfaceBrushMarshaler::SetReferenceProperty )
            {
              v52 = DirectComposition::CSurfaceBrushMarshaler::SetReferenceProperty(
                      (DirectComposition::CSurfaceBrushMarshaler *)v47,
                      v188,
                      v42,
                      v50,
                      &v173);
            }
            else if ( v49 == DirectComposition::CVisualTargetMarshaler::SetReferenceProperty )
            {
              v52 = DirectComposition::CVisualTargetMarshaler::SetReferenceProperty(
                      (DirectComposition::CVisualTargetMarshaler *)v47,
                      v188,
                      v42,
                      v50,
                      &v173);
            }
            else
            {
              v52 = v49((DirectComposition::CVisualTargetMarshaler *)v47, v188, v42, v50, &v173);
            }
            ExternalSharedResource = v52;
            if ( v52 >= 0 && v173 )
            {
              v77 = *(_DWORD *)(v47 + 16);
              if ( (v77 & 2) == 0 )
              {
                if ( (v77 & 1) != 0 )
                {
                  for ( n = *(unsigned int *)(v47 + 36); (unsigned int)n < 0xBE; LODWORD(n) = dword_140280DA0[n] )
                  {
                    if ( (_DWORD)n == 156 )
                    {
                      this = 472LL;
                      goto LABEL_45;
                    }
                  }
                  for ( ii = *(unsigned int *)(v47 + 36); ; LODWORD(ii) = dword_140280DA0[ii] )
                  {
                    if ( (unsigned int)ii >= 0xBE )
                    {
                      this = 456LL;
                      goto LABEL_45;
                    }
                    if ( (_DWORD)ii == 28 )
                    {
                      break;
                    }
                  }
                  this = 488LL;
LABEL_45:
                  v26 = v183;
                  *(_QWORD *)(v47 + 8) = *(_QWORD *)(this + v183);
                  *(_QWORD *)(this + v26) = v47;
                }
                *(_DWORD *)(v47 + 16) |= 2u;
                *((_BYTE *)v188 + 264) |= 1u;
              }
            }
LABEL_47:
            if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 && ExternalSharedResource >= 0 )
            {
              for ( jj = *(unsigned int *)(v47 + 36); ; LODWORD(jj) = dword_140280DA0[jj] )
              {
                if ( (unsigned int)jj >= 0xBE )
                {
                  goto LABEL_48;
                }
                if ( (_DWORD)jj == 116 )
                {
                  break;
                }
              }
              McTemplateK0qqqqq_EtwWriteTransfer(
                this,
                &DCompResourcePropertyUpdate,
                v8,
                *((_DWORD *)v51 + 7),
                *(_DWORD *)(v47 + 32),
                v43,
                *(_DWORD *)(v47 + 36),
                v42);
              v11 = v181;
            }
            else
            {
LABEL_48:
              v11 = v181;
            }
            goto LABEL_49;
          case 17:
            this = (__int64)v6;
            if ( v5 < 0x10 )
            {
              ExternalSharedResource = -1073741811;
              v10 = a5;
              goto LABEL_50;
            }
            v116 = v6 + 16;
            v179 = v116;
            v117 = v5 - 16;
            v170 = v117;
            v118 = *(unsigned int *)(this + 12);
            v119 = 4 * v118;
            if ( v117 >= 4 * v118 )
            {
              v120 = v116;
              v179 = &v116[v119];
              v170 = v117 - v119;
              v121 = *(_DWORD *)(this + 8);
              LODWORD(Buffer) = v121;
              this = *(unsigned int *)(this + 4);
              v172 = 0;
              v122 = 0LL;
              v123 = 0LL;
              v124 = (unsigned int)(this - 1);
              if ( (_DWORD)this && v124 < *((_QWORD *)v7 + 11) )
              {
                _mm_lfence();
                v125 = *(_QWORD *)(*((_QWORD *)v7 + 12) * v124 + *((_QWORD *)v7 + 8));
              }
              else
              {
                v125 = 0LL;
              }
              v184 = v125;
              if ( v125 )
              {
                DirectComposition::CResourceMarshaler::ValidateReferenceCountHash((DirectComposition::CResourceMarshaler *)v125);
              }
              v126 = -1073741790;
              if ( v125 )
              {
                v126 = 0;
              }
              v180 = v126;
              if ( v118 )
              {
                v180 = v126;
                if ( v125 )
                {
                  v187[2] = (v118 * (unsigned __int128)8uLL) >> 64;
                  v123 = 8 * v118;
                  if ( is_mul_ok(v118, 8uLL) )
                  {
                    v126 = 0;
                  }
                  else
                  {
                    v123 = -1LL;
                    v126 = -1073741675;
                  }
                  v180 = v126;
                }
                if ( v126 >= 0 )
                {
                  v122 = (char *)Win32AllocPoolWithQuotaImpl(this, v123, 0x66624344u);
                  if ( v122 )
                  {
                    v126 = v180;
                  }
                  else
                  {
                    v126 = -1073741801;
                    v180 = -1073741801;
                  }
                }
                v127 = 0;
                if ( v126 >= 0 )
                {
                  do
                  {
                    if ( v127 >= v118 )
                    {
                      break;
                    }
                    this = *(unsigned int *)&v120[4 * v127];
                    v128 = (unsigned int)(this - 1);
                    if ( (_DWORD)this && v128 < *((_QWORD *)v188 + 11) )
                    {
                      v129 = *(DirectComposition::CResourceMarshaler **)(*((_QWORD *)v188 + 12) * v128
                                                                       + *((_QWORD *)v188 + 8));
                      if ( v129 )
                      {
                        DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(v129);
                      }
                    }
                    else
                    {
                      v129 = 0LL;
                    }
                    *(_QWORD *)&v122[8 * v127] = v129;
                    if ( v129 )
                    {
                      v126 = v180;
                    }
                    else
                    {
                      v126 = -1073741811;
                      v180 = -1073741811;
                    }
                    ++v127;
                  }
                  while ( v126 >= 0 );
                  v125 = v184;
                  v121 = (unsigned int)Buffer;
                  goto LABEL_272;
                }
LABEL_399:
                if ( v122 )
                {
                  GreDeleteFastMutex(v122);
                }
              }
              else
              {
LABEL_272:
                if ( v126 < 0 )
                {
                  goto LABEL_399;
                }
                v130 = *(__int64 (__fastcall **)(DirectComposition::CKeyframeAnimationMarshaler *, struct DirectComposition::CApplicationChannel *, int, struct DirectComposition::CResourceMarshaler **, unsigned __int64, bool *))(*(_QWORD *)v125 + 296LL);
                if ( v130 == DirectComposition::CPrimitiveGroupMarshaler::SetReferenceArrayProperty )
                {
                  v131 = DirectComposition::CPrimitiveGroupMarshaler::SetReferenceArrayProperty(
                           (DirectComposition::CPrimitiveGroupMarshaler *)v125,
                           v188,
                           v121,
                           (struct DirectComposition::CResourceMarshaler **)v122,
                           v118,
                           &v172);
                }
                else if ( v130 == DirectComposition::CGradientBrushMarshaler::SetReferenceArrayProperty )
                {
                  v131 = DirectComposition::CGradientBrushMarshaler::SetReferenceArrayProperty(
                           (DirectComposition::CGradientBrushMarshaler *)v125,
                           v188,
                           v121,
                           (struct DirectComposition::CResourceMarshaler **)v122,
                           v118,
                           &v172);
                }
                else
                {
                  v131 = v130 == DirectComposition::CKeyframeAnimationMarshaler::SetReferenceArrayProperty
                       ? DirectComposition::CKeyframeAnimationMarshaler::SetReferenceArrayProperty(
                           (DirectComposition::CKeyframeAnimationMarshaler *)v125,
                           v188,
                           v121,
                           (struct DirectComposition::CResourceMarshaler **)v122,
                           v118,
                           &v172)
                       : v130(
                           (DirectComposition::CKeyframeAnimationMarshaler *)v125,
                           v188,
                           v121,
                           (struct DirectComposition::CResourceMarshaler **)v122,
                           v118,
                           &v172);
                }
                v180 = v131;
                if ( v131 < 0 )
                {
                  goto LABEL_399;
                }
                if ( v172 )
                {
                  v132 = *(_DWORD *)(v125 + 16);
                  if ( (v132 & 2) == 0 )
                  {
                    if ( (v132 & 1) != 0 )
                    {
                      for ( kk = *(unsigned int *)(v125 + 36); (unsigned int)kk < 0xBE; LODWORD(kk) = dword_140280DA0[kk] )
                      {
                        if ( (_DWORD)kk == 156 )
                        {
                          this = 472LL;
                          goto LABEL_334;
                        }
                      }
                      for ( mm = *(unsigned int *)(v125 + 36); ; LODWORD(mm) = dword_140280DA0[mm] )
                      {
                        if ( (unsigned int)mm >= 0xBE )
                        {
                          this = 456LL;
                          goto LABEL_334;
                        }
                        if ( (_DWORD)mm == 28 )
                        {
                          break;
                        }
                      }
                      this = 488LL;
LABEL_334:
                      v143 = v183;
                      *(_QWORD *)(v125 + 8) = *(_QWORD *)(this + v183);
                      *(_QWORD *)(this + v143) = v125;
                    }
                    *(_DWORD *)(v125 + 16) |= 2u;
                    *((_BYTE *)v188 + 264) |= 1u;
                  }
                }
              }
              ExternalSharedResource = v180;
              v11 = v181;
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v11 = v181;
            goto LABEL_49;
          case 18:
            if ( v5 >= 0x10 )
            {
              v179 = v6 + 16;
              v170 = v5 - 16;
              ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceAnimationProperty(
                                         v7,
                                         *((_DWORD *)v6 + 1),
                                         *((_DWORD *)v6 + 2),
                                         *((_DWORD *)v6 + 3));
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          case 19:
            if ( v5 >= 0x10 )
            {
              v179 = v6 + 16;
              v170 = v5 - 16;
              ExternalSharedResource = DirectComposition::CApplicationChannel::SetResourceDeletedNotificationTag(
                                         v7,
                                         *((_DWORD *)v6 + 1),
                                         *((_QWORD *)v6 + 1));
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          case 20:
            this = (__int64)v6;
            if ( v5 < 0x14 )
            {
              ExternalSharedResource = -1073741811;
              v10 = a5;
              goto LABEL_50;
            }
            v179 = v6 + 20;
            v170 = v5 - 20;
            v87 = *((_DWORD *)v6 + 4);
            v88 = *((_DWORD *)v6 + 3);
            v89 = *((_DWORD *)v6 + 2);
            this = *((unsigned int *)v6 + 1);
            v178 = 0;
            v90 = 0LL;
            v91 = (_QWORD *)((char *)v7 + 64);
            v92 = (unsigned int)(this - 1);
            if ( (_DWORD)this && v92 < *((_QWORD *)v7 + 11) )
            {
              _mm_lfence();
              v93 = *(DirectComposition::CResourceMarshaler **)(*((_QWORD *)v7 + 12) * v92 + *((_QWORD *)v7 + 8));
              if ( !v93 )
              {
                goto LABEL_442;
              }
              DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(v93);
              v91 = (_QWORD *)(v185 + 64);
            }
            else
            {
              v93 = 0LL;
            }
            if ( v93 )
            {
              v94 = (*(__int64 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v93 + 192LL))(v93);
              if ( !v94 )
              {
                goto LABEL_443;
              }
              this = (unsigned int)(v89 - 1);
              if ( !v89 || (unsigned __int64)this >= v91[3] )
              {
                v95 = 0LL;
                goto LABEL_195;
              }
              _mm_lfence();
              this *= v91[4];
              v95 = *(DirectComposition::CResourceMarshaler **)(this + *v91);
              if ( !v95 )
              {
                goto LABEL_443;
              }
              DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(v95);
LABEL_195:
              if ( !v95 )
              {
                goto LABEL_443;
              }
              v96 = (struct DirectComposition::CVisualMarshaler *)(*(__int64 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v95 + 192LL))(v95);
              if ( !v96 )
              {
                goto LABEL_443;
              }
              if ( !v87 )
              {
                goto LABEL_203;
              }
              v97 = (unsigned int)(v87 - 1);
              if ( v97 >= *((_QWORD *)v188 + 11) )
              {
                v98 = 0LL;
                goto LABEL_201;
              }
              _mm_lfence();
              v98 = *(DirectComposition::CResourceMarshaler **)(*((_QWORD *)v188 + 12) * v97 + *((_QWORD *)v188 + 8));
              if ( !v98 )
              {
                goto LABEL_443;
              }
              DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(v98);
LABEL_201:
              if ( v98
                && (v90 = (struct DirectComposition::CVisualMarshaler *)(*(__int64 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v98 + 192LL))(v98)) != 0LL )
              {
LABEL_203:
                v99 = *(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, struct DirectComposition::CVisualMarshaler *, int, struct DirectComposition::CVisualMarshaler *, bool *))(*(_QWORD *)v94 + 328LL);
                if ( v99 == DirectComposition::CVisualMarshaler::AddChild )
                {
                  v100 = DirectComposition::CVisualMarshaler::AddChild(
                           (DirectComposition::CVisualMarshaler *)v94,
                           v188,
                           v96,
                           v88,
                           v90,
                           &v178);
                }
                else
                {
                  v100 = v99((DirectComposition::CVisualMarshaler *)v94, v188, v96, v88, v90, &v178);
                }
                ExternalSharedResource = v100;
                if ( v100 >= 0 && v178 )
                {
                  v101 = *(_DWORD *)(v94 + 16);
                  if ( (v101 & 2) == 0 )
                  {
                    if ( (v101 & 1) != 0 )
                    {
                      for ( nn = *(unsigned int *)(v94 + 36); (unsigned int)nn < 0xBE; LODWORD(nn) = dword_140280DA0[nn] )
                      {
                        if ( (_DWORD)nn == 156 )
                        {
                          this = 472LL;
                          goto LABEL_300;
                        }
                      }
                      for ( i1 = *(unsigned int *)(v94 + 36); ; LODWORD(i1) = dword_140280DA0[i1] )
                      {
                        if ( (unsigned int)i1 >= 0xBE )
                        {
                          this = 456LL;
                          goto LABEL_300;
                        }
                        if ( (_DWORD)i1 == 28 )
                        {
                          break;
                        }
                      }
                      this = 488LL;
LABEL_300:
                      v137 = v183;
                      *(_QWORD *)(v94 + 8) = *(_QWORD *)(this + v183);
                      *(_QWORD *)(this + v137) = v94;
                    }
                    *(_DWORD *)(v94 + 16) |= 2u;
                    *((_BYTE *)v188 + 264) |= 1u;
                  }
                }
              }
              else
              {
LABEL_443:
                ExternalSharedResource = -1073741811;
              }
              v11 = v181;
              goto LABEL_49;
            }
LABEL_442:
            ExternalSharedResource = -1073741790;
            v11 = v181;
            break;
          case 21:
            if ( v5 < 0x48 )
            {
              ExternalSharedResource = -1073741811;
              v10 = a5;
              goto LABEL_50;
            }
            v179 = v6 + 72;
            v170 = v5 - 72;
            v163 = *((_DWORD *)v6 + 5);
            v164 = *((_DWORD *)v6 + 4);
            v165 = (const struct tagMsgRoutingInfo *)(v6 + 32);
            if ( !*((_DWORD *)v6 + 6) )
            {
              v165 = 0LL;
            }
            v166 = (HWND)*((_QWORD *)v6 + 1);
            ExternalSharedResource = 0;
            v167 = DirectComposition::CApplicationChannel::LookupResourceMarshaler(v7, *((_DWORD *)v6 + 1));
            if ( v167
              && (v168 = (DirectComposition::CVisualMarshaler *)(*(__int64 (__fastcall **)(struct DirectComposition::CResourceMarshaler *))(*(_QWORD *)v167 + 192LL))(v167)) != 0LL
              && (this = v164 | v163, (this & 0xFFFF7EC0) == 0) )
            {
              if ( v164 )
              {
                ExternalSharedResource = DirectComposition::CVisualMarshaler::RedirectMouseToHwnd(
                                           v168,
                                           v188,
                                           v166,
                                           v165,
                                           v164,
                                           v163);
                v11 = v181;
                goto LABEL_49;
              }
            }
            else
            {
              ExternalSharedResource = -1073741811;
            }
            v11 = v181;
            goto LABEL_49;
          case 22:
            if ( v5 >= 0x10 )
            {
              v179 = v6 + 16;
              v170 = v5 - 16;
              ExternalSharedResource = DirectComposition::CApplicationChannel::SetVisualInputSink(
                                         v7,
                                         *((_DWORD *)v6 + 1),
                                         *((void **)v6 + 1));
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          case 23:
            this = (__int64)v6;
            if ( v5 >= 0xC )
            {
              v179 = v6 + 12;
              v170 = v5 - 12;
              v103 = *((_DWORD *)v6 + 2);
              this = *((unsigned int *)v6 + 1);
              ExternalSharedResource = 0;
              v174 = 0;
              v104 = 0LL;
              v105 = 0LL;
              v106 = (unsigned int)(this - 1);
              if ( (_DWORD)this && v106 < *((_QWORD *)v7 + 11) )
              {
                _mm_lfence();
                v107 = *(DirectComposition::CResourceMarshaler **)(*((_QWORD *)v7 + 12) * v106 + *((_QWORD *)v7 + 8));
                if ( v107 )
                {
                  DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(v107);
                  goto LABEL_220;
                }
                goto LABEL_447;
              }
              v107 = 0LL;
LABEL_220:
              if ( v107 )
              {
                v104 = (*(__int64 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v107 + 192LL))(v107);
                if ( !v104 )
                {
                  ExternalSharedResource = -1073741811;
                }
              }
              else
              {
LABEL_447:
                ExternalSharedResource = -1073741790;
              }
              if ( ExternalSharedResource < 0 || !v103 )
              {
                v109 = v188;
LABEL_230:
                if ( ExternalSharedResource >= 0 )
                {
                  v111 = *(_QWORD *)v104;
                  if ( v105 )
                  {
                    v112 = *(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, struct DirectComposition::CVisualMarshaler *, bool *))(v111 + 336);
                    v113 = v112 == DirectComposition::CVisualMarshaler::RemoveChild
                         ? DirectComposition::CVisualMarshaler::RemoveChild(
                             (DirectComposition::CVisualMarshaler *)v104,
                             v109,
                             v105,
                             &v174)
                         : v112((DirectComposition::CVisualMarshaler *)v104, v109, v105, &v174);
                  }
                  else
                  {
                    v154 = *(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, bool *))(v111 + 344);
                    v113 = v154 == DirectComposition::CVisualMarshaler::RemoveAllChildren
                         ? DirectComposition::CVisualMarshaler::RemoveAllChildren(
                             (DirectComposition::CVisualMarshaler *)v104,
                             v109,
                             &v174)
                         : v154((DirectComposition::CVisualMarshaler *)v104, v109, &v174);
                  }
                  ExternalSharedResource = v113;
                  if ( v113 >= 0 && v174 )
                  {
                    v114 = *(_DWORD *)(v104 + 16);
                    if ( (v114 & 2) == 0 )
                    {
                      if ( (v114 & 1) != 0 )
                      {
                        for ( i2 = *(unsigned int *)(v104 + 36); (unsigned int)i2 < 0xBE; LODWORD(i2) = dword_140280DA0[i2] )
                        {
                          if ( (_DWORD)i2 == 156 )
                          {
                            this = 472LL;
                            goto LABEL_320;
                          }
                        }
                        for ( i3 = *(unsigned int *)(v104 + 36); ; LODWORD(i3) = dword_140280DA0[i3] )
                        {
                          if ( (unsigned int)i3 >= 0xBE )
                          {
                            this = 456LL;
                            goto LABEL_320;
                          }
                          if ( (_DWORD)i3 == 28 )
                          {
                            break;
                          }
                        }
                        this = 488LL;
LABEL_320:
                        v141 = v183;
                        *(_QWORD *)(v104 + 8) = *(_QWORD *)(this + v183);
                        *(_QWORD *)(this + v141) = v104;
                      }
                      *(_DWORD *)(v104 + 16) |= 2u;
                      *((_BYTE *)v109 + 264) |= 1u;
                    }
                  }
                }
                v11 = v181;
                goto LABEL_49;
              }
              v108 = (unsigned int)(v103 - 1);
              v109 = v188;
              if ( v108 >= *((_QWORD *)v188 + 11) )
              {
                v110 = 0LL;
LABEL_228:
                if ( v110 )
                {
                  v105 = (struct DirectComposition::CVisualMarshaler *)(*(__int64 (__fastcall **)(DirectComposition::CResourceMarshaler *))(*(_QWORD *)v110 + 192LL))(v110);
                  if ( v105 )
                  {
                    goto LABEL_230;
                  }
                }
              }
              else
              {
                _mm_lfence();
                v110 = *(DirectComposition::CResourceMarshaler **)(*((_QWORD *)v188 + 12) * v108 + *((_QWORD *)v188 + 8));
                if ( v110 )
                {
                  DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(v110);
                  goto LABEL_228;
                }
              }
              ExternalSharedResource = -1073741811;
              v11 = v181;
              goto LABEL_49;
            }
            ExternalSharedResource = -1073741811;
            v10 = a5;
            goto LABEL_50;
          default:
            goto LABEL_52;
        }
        goto LABEL_49;
      }
      v28 = (unsigned int *)v6;
      if ( v5 < 0x10 )
      {
        ExternalSharedResource = -1073741811;
        v10 = a5;
        goto LABEL_50;
      }
      v29 = (RECT *)(v6 + 16);
      v179 = (char *)v29;
      v30 = v5 - 16;
      v170 = v30;
      v31 = v28[3];
      this = ((_DWORD)v31 + 3) & 0xFFFFFFFC;
      if ( v30 < (unsigned int)this || (unsigned int)this < (unsigned int)v31 )
      {
LABEL_52:
        ExternalSharedResource = -1073741811;
        v10 = a5;
        goto LABEL_50;
      }
      v179 = (char *)v29 + (unsigned int)this;
      v170 = v30 - this;
      v32 = v28[2];
      this = v28[1];
      v33 = (unsigned int)(this - 1);
      if ( (_DWORD)this && v33 < *((_QWORD *)v7 + 11) )
      {
        _mm_lfence();
        v34 = *((_QWORD *)v7 + 12) * v33;
        v35 = *((_QWORD *)v7 + 8);
        v36 = *(_QWORD *)(v34 + v35);
        if ( v36 )
        {
          DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(*(DirectComposition::CResourceMarshaler **)(v34 + v35));
          v7 = v188;
          goto LABEL_66;
        }
        goto LABEL_475;
      }
      v36 = 0LL;
LABEL_66:
      if ( v36 )
      {
        v175 = 0;
        v37 = *(__int64 (__fastcall **)(__int64, DirectComposition::CApplicationChannel *, _QWORD, RECT *, unsigned __int64, bool *))(*(_QWORD *)v36 + 280LL);
        if ( (char *)v37 == (char *)DirectComposition::CVisualMarshaler::SetBufferProperty )
        {
          v38 = DirectComposition::CVisualMarshaler::SetBufferProperty(
                  (DirectComposition::CVisualMarshaler *)v36,
                  v7,
                  v32,
                  v29,
                  v31,
                  &v175);
        }
        else if ( (char *)v37 == (char *)DirectComposition::CSurfaceBrushMarshaler::SetBufferProperty )
        {
          v38 = DirectComposition::CSurfaceBrushMarshaler::SetBufferProperty(
                  (DirectComposition::CSurfaceBrushMarshaler *)v36,
                  v7,
                  v32,
                  v29,
                  v31,
                  &v175);
        }
        else if ( (char *)v37 == (char *)DirectComposition::CWindowNodeMarshaler::SetBufferProperty )
        {
          v38 = DirectComposition::CWindowNodeMarshaler::SetBufferProperty(
                  (DirectComposition::CWindowNodeMarshaler *)v36,
                  v7,
                  v32,
                  (__int128 *)&v29->left,
                  v31,
                  &v175);
        }
        else
        {
          v38 = v37(v36, v7, v32, v29, v31, &v175);
        }
        ExternalSharedResource = v38;
        if ( v38 >= 0 && v175 )
        {
          v39 = *(_DWORD *)(v36 + 16);
          if ( (v39 & 2) == 0 )
          {
            if ( (v39 & 1) != 0 )
            {
              for ( i4 = *(unsigned int *)(v36 + 36); (unsigned int)i4 < 0xBE; LODWORD(i4) = dword_140280DA0[i4] )
              {
                if ( (_DWORD)i4 == 156 )
                {
                  this = 472LL;
                  goto LABEL_144;
                }
              }
              for ( i5 = *(unsigned int *)(v36 + 36); ; LODWORD(i5) = dword_140280DA0[i5] )
              {
                if ( (unsigned int)i5 >= 0xBE )
                {
                  this = 456LL;
                  goto LABEL_144;
                }
                if ( (_DWORD)i5 == 28 )
                {
                  break;
                }
              }
              this = 488LL;
LABEL_144:
              v76 = v183;
              *(_QWORD *)(v36 + 8) = *(_QWORD *)(this + v183);
              *(_QWORD *)(this + v76) = v36;
            }
            *(_DWORD *)(v36 + 16) |= 2u;
            *((_BYTE *)v188 + 264) |= 1u;
          }
        }
      }
      else
      {
LABEL_475:
        ExternalSharedResource = -1073741790;
      }
      v11 = v181;
      goto LABEL_49;
    }
    this = (__int64)v6;
    if ( v5 < 0x18 )
    {
      goto LABEL_52;
    }
    v179 = v6 + 24;
    v170 = v5 - 24;
    v16 = *((_QWORD *)v6 + 2);
    v17 = *((_DWORD *)v6 + 2);
    this = *((unsigned int *)v6 + 1);
    v169[0] = 0;
    v18 = (unsigned int)(this - 1);
    if ( (_DWORD)this && v18 < *((_QWORD *)v7 + 11) )
    {
      _mm_lfence();
      v19 = *((_QWORD *)v7 + 12) * v18;
      v20 = *((_QWORD *)v7 + 8);
      v21 = *(_QWORD *)(v19 + v20);
      if ( !v21 )
      {
LABEL_461:
        ExternalSharedResource = -1073741790;
        goto LABEL_49;
      }
      DirectComposition::CResourceMarshaler::ValidateReferenceCountHash(*(DirectComposition::CResourceMarshaler **)(v19 + v20));
      v7 = v188;
    }
    else
    {
      v21 = 0LL;
    }
    if ( v21 )
    {
      v22 = *(__int64 (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *, unsigned int, unsigned __int64, bool *))(*(_QWORD *)v21 + 240LL);
      if ( v22 == DirectComposition::CKeyframeAnimationMarshaler::SetIntegerProperty )
      {
        v23 = DirectComposition::CKeyframeAnimationMarshaler::SetIntegerProperty(
                (DirectComposition::CKeyframeAnimationMarshaler *)v21,
                v7,
                v17,
                v16,
                v169);
      }
      else
      {
        if ( v22 != DirectComposition::CVisualMarshaler::SetIntegerProperty )
        {
          this = (__int64)DirectComposition::CNineGridBrushMarshaler::SetIntegerProperty;
          if ( (char *)v22 != (char *)DirectComposition::CNineGridBrushMarshaler::SetIntegerProperty )
          {
            v23 = v22((DirectComposition::CVisualMarshaler *)v21, v7, v17, v16, v169);
            goto LABEL_34;
          }
          ExternalSharedResource = 0;
          v169[0] = 0;
          if ( v17 == 2 )
          {
            if ( ((_DWORD)v16 != 0) != *(_BYTE *)(v21 + 112) )
            {
              *(_BYTE *)(v21 + 112) = (_DWORD)v16 != 0;
              *(_DWORD *)(v21 + 16) |= 0x4000u;
              v169[0] = 1;
            }
          }
          else
          {
            ExternalSharedResource = -1073741811;
          }
LABEL_35:
          if ( ExternalSharedResource >= 0 )
          {
            if ( *(_QWORD *)(v21 + 40)
              && DirectComposition::CApplicationChannel::UnbindAnimation(
                   v188,
                   (struct DirectComposition::CResourceMarshaler *)v21,
                   v17) )
            {
              v169[0] = 1;
            }
            if ( v169[0] )
            {
              v24 = *(_DWORD *)(v21 + 16);
              if ( (v24 & 2) == 0 )
              {
                if ( (v24 & 1) != 0 )
                {
                  for ( i6 = *(unsigned int *)(v21 + 36); (unsigned int)i6 < 0xBE; LODWORD(i6) = dword_140280DA0[i6] )
                  {
                    if ( (_DWORD)i6 == 156 )
                    {
                      this = 472LL;
                      goto LABEL_118;
                    }
                  }
                  for ( i7 = *(unsigned int *)(v21 + 36); ; LODWORD(i7) = dword_140280DA0[i7] )
                  {
                    if ( (unsigned int)i7 >= 0xBE )
                    {
                      this = 456LL;
                      goto LABEL_118;
                    }
                    if ( (_DWORD)i7 == 28 )
                    {
                      break;
                    }
                  }
                  this = 488LL;
LABEL_118:
                  v63 = v183;
                  *(_QWORD *)(v21 + 8) = *(_QWORD *)(this + v183);
                  *(_QWORD *)(this + v63) = v21;
                }
                *(_DWORD *)(v21 + 16) |= 2u;
                *((_BYTE *)v188 + 264) |= 1u;
              }
            }
          }
          goto LABEL_49;
        }
        v23 = DirectComposition::CVisualMarshaler::SetIntegerProperty(
                (DirectComposition::CVisualMarshaler *)v21,
                v7,
                v17,
                v16,
                v169);
      }
LABEL_34:
      ExternalSharedResource = v23;
      goto LABEL_35;
    }
    ExternalSharedResource = -1073741790;
LABEL_49:
    v10 = a5;
LABEL_50:
    v5 = v170;
    v6 = v179;
    v7 = v188;
    v8 = 0LL;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
    {
      McTemplateK0qp_EtwWriteTransfer(this, &DCompCommandType, 0LL, v11, ExternalSharedResource);
      v5 = v170;
      v7 = v188;
      v8 = 0LL;
    }
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
  {
    McTemplateK0x_EtwWriteTransfer(this, &DCompCommandsInBatch, 0LL, *v10);
    v5 = v170;
  }
  if ( ExternalSharedResource >= 0 && v5 )
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)ExternalSharedResource;
}
