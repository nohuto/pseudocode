/*
 * XREFs of ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?GetContainerHwndDest@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 *     ?GetContainerInfo@CInputDest@@AEBAPEBUtagBASEWNDCONTAINERINFO@@XZ
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     ?TransformPointerCoordinates@CTouchProcessor@@CA_NAEBUtagINPUT_TRANSFORM@@PEAUtagRIMPOINTERINFONODE@@@Z
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     __security_check_cookie
 *     ApiSetGetLatestInputTransform
 *     GreDeleteFastMutex
 *     HMValidateHandleNoSecure
 *     IsExemptInjectionDevice
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CTouchProcessor::CheckandDeliverContainerInput(
        PERESOURCE *this,
        const struct CPointerInputFrame *a2,
        int a3,
        int a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // ebx
  char v9; // al
  unsigned int v10; // r12d
  const struct CPointerInfoNode *v11; // r14
  unsigned int v12; // r15d
  int v13; // r13d
  CInputDest *v14; // rsi
  char v15; // bl
  int v16; // r13d
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  unsigned int v28; // ecx
  __int64 v29; // rdx
  int v30; // r15d
  __int64 v31; // r8
  int v32; // eax
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rsi
  char v36; // di
  void *v37; // r9
  unsigned int v38; // r13d
  __int64 v39; // r14
  __int64 v40; // r12
  __int64 v41; // rdx
  __int64 v42; // r8
  __int64 v43; // r10
  __int64 v44; // r9
  int v45; // ecx
  int v47; // eax
  __int64 v48; // r11
  _OWORD *v49; // rax
  __int128 v50; // xmm1
  HWND ContainerHwndDest; // rax
  __int64 v52; // r10
  __int64 v53; // r11
  __int64 v54; // r9
  __int64 v55; // r8
  __int64 v56; // r9
  struct DEVICEINFO *v57; // rax
  struct CPTPProcessor *Processor; // rax
  char v59; // di
  __int64 UserSessionState; // rax
  char v61; // di
  void *v62; // r9
  int v63; // [rsp+50h] [rbp-B0h]
  size_t Size; // [rsp+58h] [rbp-A8h] BYREF
  HWND WindowHandle; // [rsp+60h] [rbp-A0h]
  struct tagRIMPOINTERINFONODE *v66; // [rsp+68h] [rbp-98h]
  _QWORD v67[2]; // [rsp+70h] [rbp-90h] BYREF
  int v68; // [rsp+80h] [rbp-80h]
  int v69; // [rsp+84h] [rbp-7Ch]
  _OWORD v70[15]; // [rsp+90h] [rbp-70h] BYREF
  struct tagINPUT_TRANSFORM v71; // [rsp+180h] [rbp+80h] BYREF

  LODWORD(Size) = a4;
  LODWORD(WindowHandle) = a3;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16157);
  }
  v8 = *(_DWORD *)(*((_QWORD *)a2 + 30) + 168LL);
  if ( v8 == 2 )
  {
    v9 = IsTouchIVEnabled(v6, v5, v7);
LABEL_5:
    if ( !v9 )
    {
      return;
    }
    goto LABEL_6;
  }
  if ( v8 != 3 || !IsPenIVEnabled(v6, v5, v7) )
  {
    if ( v8 != 5 )
    {
      return;
    }
    v9 = IsPTPIVEnabled(v6, v5, v7);
    goto LABEL_5;
  }
LABEL_6:
  v10 = 0;
  v11 = (const struct CPointerInfoNode *)*((_QWORD *)a2 + 30);
  v12 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    v13 = Size;
    v14 = (const struct CPointerInfoNode *)((char *)v11 + 352);
    v15 = 1;
    do
    {
      if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode((CTouchProcessor *)v6, a2, v11, v13)
        && CInputDest::GetContainerInfo(v14) )
      {
        ++v10;
        v6 = (unsigned int)*CInputDest::GetContainerId(v14, (__int64)&Size);
        *(_DWORD *)v11 |= 0x1000u;
        *((_DWORD *)v14 - 87) |= 0x2000u;
        *((_DWORD *)v14 + 30) = v6;
      }
      ++v12;
      v11 = (const struct CPointerInfoNode *)((char *)v11 + 480);
      v14 = (CInputDest *)((char *)v14 + 480);
    }
    while ( v12 < *((_DWORD *)a2 + 12) );
    v16 = (int)WindowHandle;
    if ( v10 )
    {
      memset(v70, 0, sizeof(v70));
      if ( !IsExemptInjectionDevice(*((_QWORD *)a2 + 8), v17, v18) )
      {
        v19 = *(_QWORD *)(*((_QWORD *)a2 + 32) + 16LL);
        if ( v16 )
        {
          v20 = *(_QWORD *)(v19 + 24);
        }
        else
        {
          v20 = *(_QWORD *)(v19 + 16);
        }
        *(_QWORD *)&v70[2] = v20;
      }
      v21 = *(_OWORD *)((char *)a2 + 88);
      v70[3] = *(_OWORD *)((char *)a2 + 72);
      v22 = *(_OWORD *)((char *)a2 + 104);
      v70[4] = v21;
      v23 = *(_OWORD *)((char *)a2 + 120);
      v70[5] = v22;
      v24 = *(_OWORD *)((char *)a2 + 136);
      v70[6] = v23;
      v25 = *(_OWORD *)((char *)a2 + 152);
      v70[7] = v24;
      v26 = *(_OWORD *)((char *)a2 + 168);
      v70[8] = v25;
      v27 = *(_OWORD *)((char *)a2 + 200);
      v70[9] = v26;
      v70[10] = *(_OWORD *)((char *)a2 + 184);
      v70[11] = v27;
      v28 = *((_DWORD *)a2 + 14);
      v29 = *((_QWORD *)a2 + 29);
      LODWORD(v70[12]) = v16;
      *(_QWORD *)((char *)&v70[12] + 4) = 0LL;
      *(_QWORD *)&v70[13] = 0LL;
      HIDWORD(v70[1]) = v28;
      v30 = 24 * (v28 + 10);
      *(_QWORD *)&v70[14] = 0LL;
      if ( v28 )
      {
        v31 = v28;
        do
        {
          v32 = *(_DWORD *)(v29 + 8);
          v29 = *(_QWORD *)(v29 + 24);
          v30 += (v32 + 7) & 0xFFFFFFF8;
          --v31;
        }
        while ( v31 );
      }
      v33 = 192LL * v10;
      if ( v33 > 0xFFFFFFFF )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v15 = 0;
        }
        v61 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v62 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v29) + 56728);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v61,
            v62,
            2u,
            4u,
            0x152u,
            (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
        }
      }
      else
      {
        Size = (unsigned int)v33;
        v35 = Win32AllocPoolZInitImpl(256LL, (unsigned int)v33, 1129607282LL);
        if ( v35 )
        {
          v38 = 0;
          v63 = 0;
          v39 = *((_QWORD *)a2 + 30) + 4LL;
          while ( v38 < *((_DWORD *)a2 + 12) )
          {
            if ( (*(_DWORD *)v39 & 0x2000) != 0 && (*(_DWORD *)v39 & 0x4000) == 0 )
            {
              v40 = 0LL;
              memset((void *)v35, 0, Size);
              while ( v38 < *((_DWORD *)a2 + 12) )
              {
                v43 = *((_QWORD *)a2 + 30);
                v44 = 480LL * v38;
                v45 = *(_DWORD *)(v44 + v43 + 4);
                if ( (v45 & 0x2000) != 0 )
                {
                  v41 = 0x4000LL;
                  if ( (v45 & 0x4000) == 0
                    && *(_WORD *)(v39 + 468) == *(_WORD *)(v44 + v43 + 472)
                    && *(_WORD *)(v39 + 470) == *(_WORD *)(v44 + v43 + 474) )
                  {
                    v47 = *(_DWORD *)(v44 + v43 + 156);
                    *(_DWORD *)(v44 + v43 + 4) = v45 | 0x4000;
                    v48 = v35 + 192 * v40;
                    v66 = (struct tagRIMPOINTERINFONODE *)v48;
                    *(_DWORD *)v48 = v47;
                    v49 = (_OWORD *)(v44 + v43 + 160);
                    *(_OWORD *)(v48 + 8) = *v49;
                    *(_OWORD *)(v48 + 24) = v49[1];
                    *(_OWORD *)(v48 + 40) = v49[2];
                    *(_OWORD *)(v48 + 56) = v49[3];
                    *(_OWORD *)(v48 + 72) = v49[4];
                    *(_OWORD *)(v48 + 88) = v49[5];
                    *(_OWORD *)(v48 + 104) = v49[6];
                    v50 = v49[7];
                    v49 += 8;
                    *(_OWORD *)(v48 + 120) = v50;
                    *(_OWORD *)(v48 + 136) = *v49;
                    *(_OWORD *)(v48 + 152) = v49[1];
                    *(_OWORD *)(v48 + 168) = v49[2];
                    *(_QWORD *)(v48 + 184) = *((_QWORD *)v49 + 6);
                    *(_DWORD *)(v48 + 28) &= 0xFF87FFFE;
                    ContainerHwndDest = CInputDest::GetContainerHwndDest((CInputDest *)(v39 + 348));
                    *(_QWORD *)(v53 + 40) = ContainerHwndDest;
                    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)(v54 + v52 + 352));
                    memset(&v71, 0, sizeof(v71));
                    if ( !(unsigned int)ApiSetGetLatestInputTransform((__int64)WindowHandle, (__int64)&v71, v55, v56)
                      || !CTouchProcessor::TransformPointerCoordinates(&v71, v66) )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 2u )
                      {
                        v15 = 0;
                      }
                      v59 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v41);
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v15,
                          v59,
                          *(void **)(UserSessionState + 56728),
                          2u,
                          4u,
                          0x154u,
                          (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids,
                          WindowHandle);
                      }
                      return;
                    }
                    v40 = (unsigned int)(v40 + 1);
                  }
                }
                ++v38;
              }
              v69 = 0;
              v30 += 192 * v40;
              DWORD2(v70[1]) = v40;
              *((_QWORD *)&v70[14] + 1) = v35;
              v67[0] = v70;
              LODWORD(v70[0]) = v30;
              v68 = *(_DWORD *)(v39 + 468);
              v67[1] = a2;
              IVRootDeliver::Pointer::SendTouchInput(
                (IVRootDeliver::Pointer *)v67,
                (struct CContainerPointerInput *)v41,
                v42);
              if ( (*(_DWORD *)(v35 + 28) & 0x10000) != 0 )
              {
                v57 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*(_QWORD *)(v35 + 32), 19);
                Processor = CPTPProcessorFactory::GetProcessor(v57);
                v38 = v63;
                if ( Processor )
                {
                  *((_DWORD *)Processor + 97) |= 2u;
                  *((_DWORD *)Processor + 96) = v68;
                }
              }
              else
              {
                v38 = v63;
              }
            }
            v63 = ++v38;
            v39 += 480LL;
          }
          GreDeleteFastMutex((char *)v35);
        }
        else
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v15 = 0;
          }
          v36 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v37 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v34) + 56728);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v36,
              v37,
              2u,
              4u,
              0x153u,
              (GUID *)&WPP_0f2fe7aaab9e3c4442c88aafe8c1f443_Traceguids);
          }
        }
      }
    }
  }
}
