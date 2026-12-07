/*
 * XREFs of DxgkSetIndependentFlipMode
 * Callers:
 *     ?DisableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJPEAH@Z
 *     ?EnableDxgkrnlIndependentFlipMode@CFlipExBuffer@@IEAAJIIPEBIPEAH@Z
 *     ?UpdateDxgkrnlIndependentFlipDuration@CFlipExBuffer@@IEAAJIIPEBIPEAH@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetPlaneIndex@DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR@@QEAAIXZ
 *     ?GetVidPnSourceId@DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR@@QEAAIXZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkSetIndependentFlipMode(
        HANDLE Handle,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        _DWORD *a8,
        __int64 a9)
{
  int v9; // r13d
  NTSTATUS v11; // eax
  unsigned int v12; // esi
  __int64 v13; // r15
  int v14; // eax
  int v15; // r14d
  unsigned int v16; // edi
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // r11
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned int VidPnSourceId; // ebx
  unsigned int PlaneIndex; // eax
  __int64 v28; // rbx
  unsigned int v29; // eax
  __int64 v30; // rdi
  unsigned int v31; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+54h] [rbp-ACh]
  __int64 v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+68h] [rbp-98h]
  __int64 v35; // [rsp+70h] [rbp-90h]
  PVOID Object; // [rsp+78h] [rbp-88h] BYREF
  __int64 v37; // [rsp+80h] [rbp-80h]
  _DWORD *v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+90h] [rbp-70h]
  __int64 v40; // [rsp+98h] [rbp-68h]
  PVOID v41; // [rsp+A0h] [rbp-60h]
  int v42; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v43; // [rsp+B0h] [rbp-50h]
  char v44; // [rsp+B8h] [rbp-48h]
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v46[144]; // [rsp+D0h] [rbp-30h] BYREF

  v9 = 0;
  v42 = -1;
  v35 = a7;
  *a8 = 0;
  v34 = a4;
  v39 = a3;
  v40 = a2;
  v38 = a8;
  v37 = a9;
  v43 = 0LL;
  if ( (qword_1401694D0 & 2) != 0 )
  {
    v44 = 1;
    v42 = 2094;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a9, &EventProfilerEnter, a3, 2094);
    }
  }
  else
  {
    v44 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v42, 2094);
  HandleInformation = 0LL;
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(Handle, 0x20000u, g_pDxgkSharedAllocationObjectType, 0, &Object, &HandleInformation);
  v12 = v11;
  v41 = Object;
  if ( v11 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle, -1073741788LL);
    WdLogGlobalForLineNumber = 12717;
  }
  else if ( v11 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle, v11);
    WdLogGlobalForLineNumber = 12724;
  }
  else
  {
    v13 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)Object + 2) + 80LL) + 16LL);
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v46, (struct DXGADAPTER *const)v13, 0LL);
    if ( *(_QWORD *)(v13 + 3168) )
    {
      v14 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v46, 0LL);
      v12 = v14;
      if ( v14 < 0 )
      {
        WdLogSingleEntry2(3LL, v13, v14);
        WdLogGlobalForLineNumber = 12748;
      }
      else
      {
        v15 = 0;
        v16 = a6;
        v31 = a6;
        v33 = v35;
        v32 = 0LL;
        if ( a6 )
        {
          do
          {
            if ( (v16 & 1) != 0 )
            {
              break;
            }
            ++v15;
            v16 >>= 1;
          }
          while ( v16 );
          v31 = v16;
          LODWORD(v32) = v15;
        }
        while ( v16 )
        {
          v17 = *(_DWORD *)(*(_QWORD *)(v13 + 3168) + 96LL);
          if ( (unsigned int)DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetVidPnSourceId((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v31) >= v17 )
          {
            v12 = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 12761;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid vidPnSourceMask. Returning 0x%I64x",
              -1073741811LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_24;
          }
          v18 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v41 + 2) + 80LL) + 16LL) + 2992LL);
          if ( (unsigned int)DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetPlaneIndex((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v31) >= v18 )
          {
            v12 = -1073741811;
            VidPnSourceId = DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetVidPnSourceId((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v31);
            PlaneIndex = DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetPlaneIndex((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v31);
            WdLogSingleEntry4(2LL, PlaneIndex, VidPnSourceId, a6, -1073741811LL);
            WdLogGlobalForLineNumber = 12772;
            v28 = (unsigned int)DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetVidPnSourceId((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v31);
            v29 = DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR::GetPlaneIndex((DXGK_INDEPENDENT_FLIP_VIDPNSOURCE_ITERATOR *)&v31);
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid plane index 0x%I64x specified for VidPnSource 0x%I64x. Source mask is 0x%I64x. Returning 0x%I64x",
              v29,
              v28,
              a6,
              -1073741811LL,
              0LL);
            goto LABEL_24;
          }
          v16 >>= 1;
          v31 = v16;
          if ( v16 )
          {
            do
            {
              if ( (v16 & 1) != 0 )
              {
                break;
              }
              ++v15;
              v16 >>= 1;
            }
            while ( v16 );
            v31 = v16;
            LODWORD(v32) = v15;
          }
          HIDWORD(v32) = ++v9;
        }
        v19 = (((a6 & 0x55555555) + ((a6 >> 1) & 0x55555555)) & 0x33333333)
            + ((((a6 & 0x55555555) + ((a6 >> 1) & 0x55555555)) >> 2) & 0x33333333);
        v20 = (unsigned __int16)((unsigned __int8)((v19 & 0xF) + ((v19 >> 4) & 0xF))
                               + (unsigned __int8)((unsigned __int16)((v19 & 0xF0F) + ((v19 >> 4) & 0xF0F)) >> 8))
            + (((((v19 & 0xF0F0F0F) + ((v19 >> 4) & 0xF0F0F0F)) & 0xFF00FF)
              + ((((v19 & 0xF0F0F0F) + ((v19 >> 4) & 0xF0F0F0F)) >> 8) & 0xFF00FF)) >> 16);
        if ( (unsigned int)v20 <= 1 || *(int *)(v13 + 3052) >= 2400 )
        {
          v21 = *(_QWORD *)(v13 + 3176);
          v22 = *(_QWORD *)(v21 + 736);
          if ( v34 )
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, int, _DWORD *, __int64))(*(_QWORD *)(v22 + 8) + 400LL))(
              *(_QWORD *)(v21 + 744),
              a6,
              v40,
              v39,
              v35,
              a5,
              v38,
              v37);
          }
          else
          {
            (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64, __int64, int, char, _DWORD *, __int64))(*(_QWORD *)(v22 + 8) + 408LL))(
              *(_QWORD *)(v21 + 744),
              a6,
              v40,
              v39,
              v35,
              a5,
              1,
              v38,
              v37);
          }
        }
        else
        {
          v12 = -1073741811;
          v30 = (unsigned int)v20;
          WdLogSingleEntry3(2LL, v20, a6, -1073741811LL);
          WdLogGlobalForLineNumber = 12784;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Attempting IFlip on %xI64x sources for a non-WDDM 2.4 driver. Source mask is %xI64x. Returning 0x%I64x",
            v30,
            a6,
            -1073741811LL,
            0LL,
            0LL);
        }
      }
    }
    else
    {
      v12 = -1073741823;
    }
LABEL_24:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v46);
  }
  if ( v41 )
  {
    ObfDereferenceObject(v41);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v42);
  if ( v44 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v42);
  }
  return v12;
}
