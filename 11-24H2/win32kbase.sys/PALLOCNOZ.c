/*
 * XREFs of PALLOCNOZ
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 *     ?__DisplayDriverQueryRoutine@@YAJPEAGKPEAXK11@Z
 *     ?__EnumDisplayQueryRoutine@@YAJPEAGKPEAXK11@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@AEBVRustAutoHotpatchLockSH@@K@Z
 *     ?bAddIcmDIB@BRUSH@@QEAAHPEAXPEAUHBITMAP__@@@Z
 *     ?bCreateDIB@SURFMEM@@QEAAHPEAU_DEVBITMAPINFO@@PEAX1K1_KHHHH@Z
 *     ?CalculateUniformSpaceMapping@@YAXPEAU_MDEV@@@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvDisableDirectDrawForModeChange@@YAPEAPEAUHDEV__@@PEAU_MDEV@@0PEAPEAU1@K@Z
 *     ?DrvGetDeviceConfigurationInformation@@YAXPEAUtagGRAPHICS_DEVICE@@PEAXH@Z
 *     ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     ?GDIEngUserMemAllocNodeAlloc@@YAPEAXPEAU_RTL_AVL_TABLE@@K@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     ?ldevGetDriverModes@@YAKPEAUtagGRAPHICS_DEVICE@@PEBGPEAXPEAPEAU_devicemodeW@@@Z
 *     ?ldevLoadImageInternal@@YAPEAU_LDEV@@PEBGHPEAHHH@Z
 *     ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ?vInit@MULTIDEVLOCKOBJ@@QEAAXPEAU_MDEV@@@Z
 *     bDynamicModeChange
 *     DrvBuildDevmodeList
 *     DrvEnumDisplayDevices
 *     DrvGetDisplayDriverNames
 *     DrvInitConsole
 *     DrvSetVideoParameters
 *     DrvUpdateDisplayDriverParameters
 *     DrvUpdateGraphicsDeviceList
 *     HmgAllocateDcAttr
 *     HmgAllocateObjectAttr
 *     HmgCreate
 *     HmgFreeDcAttrFastOpt
 *     HmgFreeObjectAttr
 *     MakeSystemDriversRelativePath
 *     MakeSystemRelativePath
 *     NtGdiPolyPolyDraw
 *     PREALLOCMEM2
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

PVOID __fastcall PALLOCNOZ(SIZE_T NumberOfBytes, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  SIZE_T v4; // rbx
  __int64 UserSessionState; // rax
  __int64 v6; // rdi
  int v7; // eax
  __int64 Pool2; // rbx
  _QWORD *v10; // rax
  char v11; // r14
  SIZE_T v12[2]; // [rsp+20h] [rbp-89h] BYREF
  _QWORD v13[2]; // [rsp+30h] [rbp-79h] BYREF
  __m128i BackTrace[12]; // [rsp+40h] [rbp-69h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+67h] BYREF
  unsigned __int64 v16; // [rsp+120h] [rbp+77h] BYREF
  __int64 v17; // [rsp+128h] [rbp+7Fh] BYREF

  v3 = (unsigned int)a2;
  v4 = (unsigned int)NumberOfBytes;
  if ( !(_DWORD)NumberOfBytes )
  {
    return 0LL;
  }
  UserSessionState = W32GetUserSessionState(NumberOfBytes, a2, a3);
  Tag = v3;
  v17 = 256LL;
  v12[0] = v4;
  v6 = UserSessionState + 59520;
  v7 = *(_DWORD *)(UserSessionState + 59520);
  if ( !v7 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, (unsigned int)v4, v3);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(v6 + 112));
    }
    return (PVOID)Pool2;
  }
  if ( v7 != 1 )
  {
    if ( v7 == 2 )
    {
      v16 = 0LL;
      if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
              (NSInstrumentation::CLeakTrackingAllocator *)v6,
              v3,
              &v16) )
      {
        v13[0] = &v17;
        v13[1] = &Tag;
        return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                 v6,
                 (__int64)v13,
                 v12);
      }
      v11 = 0;
      if ( v4 < 0x1000 || (v4 & 0xFFF) != 0 )
      {
        v4 += 16LL;
        v11 = 1;
        v12[0] = v4;
      }
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v4, v3);
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)(v6 + 128));
        memset(BackTrace, 0, 0xA0uLL);
        RtlCaptureStackBackTrace(0, 0x14u, (PVOID *)BackTrace, 0LL);
        if ( v11 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                 v6,
                 (unsigned __int64 *)Pool2,
                 v16,
                 BackTrace) )
          {
            Pool2 += 16LL;
            return (PVOID)Pool2;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                    v6,
                    Pool2,
                    v16,
                    BackTrace) )
        {
          return (PVOID)Pool2;
        }
        _InterlockedIncrement64((volatile signed __int64 *)(v6 + 136));
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      }
    }
    return 0LL;
  }
  if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(
          (NSInstrumentation::CLeakTrackingAllocator *)v6,
          v3)
    || v4 + 16 < v4 )
  {
    return 0LL;
  }
  v10 = ExAllocatePool2((POOL_FLAGS)(v17 | 2), v4 + 16, Tag);
  Pool2 = (__int64)v10;
  if ( !v10
    || (_InterlockedIncrement64((volatile signed __int64 *)(v6 + 112)),
        *v10 = v3,
        Pool2 = (__int64)(v10 + 2),
        v10 == (_QWORD *)-16LL) )
  {
    NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
      *(NSInstrumentation::CPointerHashTable **)(v6 + 8),
      v3);
  }
  return (PVOID)Pool2;
}
