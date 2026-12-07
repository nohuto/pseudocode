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
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  unsigned int v29; // ecx
  __int64 v30; // rdx
  int v31; // r15d
  int v32; // eax
  unsigned __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rsi
  __int64 v36; // r8
  char v37; // di
  void *v38; // r9
  unsigned int v39; // r13d
  __int64 v40; // r14
  unsigned int v41; // r12d
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r10
  __int64 v45; // r9
  int v46; // ecx
  int v48; // eax
  __int64 v49; // r11
  _OWORD *v50; // rax
  __int128 v51; // xmm1
  HWND ContainerHwndDest; // rax
  __int64 v53; // r10
  __int64 v54; // r11
  __int64 v55; // r9
  struct DEVICEINFO *v56; // rax
  struct CPTPProcessor *Processor; // rax
  char v58; // di
  __int64 UserSessionState; // rax
  char v60; // di
  void *v61; // r9
  int v62; // [rsp+50h] [rbp-B0h]
  size_t Size; // [rsp+58h] [rbp-A8h] BYREF
  HWND WindowHandle; // [rsp+60h] [rbp-A0h]
  struct tagRIMPOINTERINFONODE *v65; // [rsp+68h] [rbp-98h]
  _QWORD v66[2]; // [rsp+70h] [rbp-90h] BYREF
  int v67; // [rsp+80h] [rbp-80h]
  int v68; // [rsp+84h] [rbp-7Ch]
  _OWORD v69[15]; // [rsp+90h] [rbp-70h] BYREF
  struct tagINPUT_TRANSFORM v70; // [rsp+180h] [rbp+80h] BYREF

  LODWORD(Size) = a4;
  LODWORD(WindowHandle) = a3;
  if ( !tagDomLock::IsLockedShared(this + 4) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 16199);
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
    v14 = (const struct CPointerInfoNode *)((char *)v11 + 392);
    v15 = 1;
    do
    {
      if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode((CTouchProcessor *)v6, a2, v11, v13)
        && CInputDest::GetContainerInfo(v14) )
      {
        ++v10;
        v6 = (unsigned int)*CInputDest::GetContainerId(v14, (__int64)&Size);
        *(_DWORD *)v11 |= 0x1000u;
        *((_DWORD *)v14 - 97) |= 0x2000u;
        *((_DWORD *)v14 + 30) = v6;
      }
      ++v12;
      v11 = (const struct CPointerInfoNode *)((char *)v11 + 520);
      v14 = (CInputDest *)((char *)v14 + 520);
    }
    while ( v12 < *((_DWORD *)a2 + 12) );
    v16 = (int)WindowHandle;
    if ( v10 )
    {
      memset(v69, 0, sizeof(v69));
      if ( !IsExemptInjectionDevice(*((_QWORD *)a2 + 8), v17, v18) )
      {
        v20 = *(_QWORD *)(*((_QWORD *)a2 + 32) + 16LL);
        if ( v16 )
        {
          v21 = *(_QWORD *)(v20 + 24);
        }
        else
        {
          v21 = *(_QWORD *)(v20 + 16);
        }
        *(_QWORD *)&v69[2] = v21;
      }
      v22 = *(_OWORD *)((char *)a2 + 88);
      v69[3] = *(_OWORD *)((char *)a2 + 72);
      v23 = *(_OWORD *)((char *)a2 + 104);
      v69[4] = v22;
      v24 = *(_OWORD *)((char *)a2 + 120);
      v69[5] = v23;
      v25 = *(_OWORD *)((char *)a2 + 136);
      v69[6] = v24;
      v26 = *(_OWORD *)((char *)a2 + 152);
      v69[7] = v25;
      v27 = *(_OWORD *)((char *)a2 + 168);
      v69[8] = v26;
      v28 = *(_OWORD *)((char *)a2 + 200);
      v69[9] = v27;
      v69[10] = *(_OWORD *)((char *)a2 + 184);
      v69[11] = v28;
      v29 = *((_DWORD *)a2 + 14);
      v30 = *((_QWORD *)a2 + 29);
      LODWORD(v69[12]) = v16;
      *(_QWORD *)((char *)&v69[12] + 4) = 0LL;
      *(_QWORD *)&v69[13] = 0LL;
      HIDWORD(v69[1]) = v29;
      v31 = 24 * (v29 + 10);
      *(_QWORD *)&v69[14] = 0LL;
      if ( v29 )
      {
        v19 = v29;
        do
        {
          v32 = *(_DWORD *)(v30 + 8);
          v30 = *(_QWORD *)(v30 + 24);
          v31 += (v32 + 7) & 0xFFFFFFF8;
          --v19;
        }
        while ( v19 );
      }
      v33 = 232LL * v10;
      if ( v33 > 0xFFFFFFFF )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v15 = 0;
        }
        v60 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
        if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v61 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v30, v19) + 56728);
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v15,
            v60,
            v61,
            2u,
            4u,
            0x152u,
            (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
        }
      }
      else
      {
        Size = (unsigned int)v33;
        v35 = Win32AllocPoolZInitImpl(256LL, (unsigned int)v33, 1129607282LL);
        if ( v35 )
        {
          v39 = 0;
          v62 = 0;
          v40 = *((_QWORD *)a2 + 30) + 4LL;
          while ( v39 < *((_DWORD *)a2 + 12) )
          {
            if ( (*(_DWORD *)v40 & 0x2000) != 0 && (*(_DWORD *)v40 & 0x4000) == 0 )
            {
              v41 = 0;
              memset((void *)v35, 0, Size);
              while ( v39 < *((_DWORD *)a2 + 12) )
              {
                v44 = *((_QWORD *)a2 + 30);
                v45 = 520LL * v39;
                v46 = *(_DWORD *)(v45 + v44 + 4);
                if ( (v46 & 0x2000) != 0 )
                {
                  v42 = 0x4000LL;
                  if ( (v46 & 0x4000) == 0
                    && *(_WORD *)(v40 + 508) == *(_WORD *)(v45 + v44 + 512)
                    && *(_WORD *)(v40 + 510) == *(_WORD *)(v45 + v44 + 514) )
                  {
                    *(_DWORD *)(v45 + v44 + 4) = v46 | 0x4000;
                    v48 = *(_DWORD *)(v45 + v44 + 156);
                    v49 = v35 + 232LL * v41;
                    v65 = (struct tagRIMPOINTERINFONODE *)v49;
                    *(_DWORD *)v49 = v48;
                    v50 = (_OWORD *)(v45 + v44 + 160);
                    *(_OWORD *)(v49 + 8) = *v50;
                    *(_OWORD *)(v49 + 24) = v50[1];
                    *(_OWORD *)(v49 + 40) = v50[2];
                    *(_OWORD *)(v49 + 56) = v50[3];
                    *(_OWORD *)(v49 + 72) = v50[4];
                    *(_OWORD *)(v49 + 88) = v50[5];
                    *(_OWORD *)(v49 + 104) = v50[6];
                    v51 = v50[7];
                    v50 += 8;
                    *(_OWORD *)(v49 + 120) = v51;
                    *(_OWORD *)(v49 + 136) = *v50;
                    *(_OWORD *)(v49 + 152) = v50[1];
                    *(_OWORD *)(v49 + 168) = v50[2];
                    *(_OWORD *)(v49 + 184) = v50[3];
                    *(_OWORD *)(v49 + 200) = v50[4];
                    *(_OWORD *)(v49 + 216) = v50[5];
                    *(_DWORD *)(v49 + 28) &= 0xFF87FFFE;
                    ContainerHwndDest = CInputDest::GetContainerHwndDest((CInputDest *)(v40 + 388));
                    *(_QWORD *)(v54 + 40) = ContainerHwndDest;
                    WindowHandle = CInputDest::GetWindowHandle((CInputDest *)(v55 + v53 + 392));
                    memset(&v70, 0, sizeof(v70));
                    if ( !(unsigned int)ApiSetGetLatestInputTransform((__int64)WindowHandle, (__int64)&v70)
                      || !CTouchProcessor::TransformPointerCoordinates(&v70, v65) )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 2u )
                      {
                        v15 = 0;
                      }
                      v58 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
                      if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v42, v43);
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v15,
                          v58,
                          *(void **)(UserSessionState + 56728),
                          2u,
                          4u,
                          0x154u,
                          (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids,
                          WindowHandle);
                      }
                      return;
                    }
                    ++v41;
                  }
                }
                ++v39;
              }
              v68 = 0;
              DWORD2(v69[1]) = v41;
              *((_QWORD *)&v69[14] + 1) = v35;
              v66[1] = a2;
              v31 += 232 * v41;
              v66[0] = v69;
              LODWORD(v69[0]) = v31;
              v67 = *(_DWORD *)(v40 + 508);
              IVRootDeliver::Pointer::SendTouchInput(
                (IVRootDeliver::Pointer *)v66,
                (struct CContainerPointerInput *)v42,
                v43);
              if ( (*(_DWORD *)(v35 + 28) & 0x10000) != 0 )
              {
                v56 = (struct DEVICEINFO *)HMValidateHandleNoSecure(*(_QWORD *)(v35 + 32), 19);
                Processor = CPTPProcessorFactory::GetProcessor(v56);
                v39 = v62;
                if ( Processor )
                {
                  *((_DWORD *)Processor + 97) |= 2u;
                  *((_DWORD *)Processor + 96) = v67;
                }
              }
              else
              {
                v39 = v62;
              }
            }
            v62 = ++v39;
            v40 += 520LL;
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
          v37 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v38 = *(void **)(W32GetUserSessionState(WPP_GLOBAL_Control, v34, v36) + 56728);
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v15,
              v37,
              v38,
              2u,
              4u,
              0x153u,
              (GUID *)&WPP_75b61cfbdfe03d1e7ee052dfd10a24f6_Traceguids);
          }
        }
      }
    }
  }
}
