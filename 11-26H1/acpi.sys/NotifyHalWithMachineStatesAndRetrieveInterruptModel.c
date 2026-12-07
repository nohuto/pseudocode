/*
 * XREFs of NotifyHalWithMachineStatesAndRetrieveInterruptModel
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     AMLIDereferenceHandleEx
 *     AMLIEvalNameSpaceObject
 *     AMLIEvalPackageElement
 *     AMLIGetNameSpaceObject
 *     FreeDataBuffs
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_s
 */

__int64 __fastcall NotifyHalWithMachineStatesAndRetrieveInterruptModel(int *a1)
{
  _BYTE *Pool2; // r14
  unsigned int v2; // ebx
  int i; // esi
  __int64 v4; // r12
  int v5; // ebx
  bool v6; // zf
  int v7; // r15d
  char *v8; // rdi
  __int64 *v9; // rdi
  unsigned __int64 v10; // r8
  int *v11; // rsi
  volatile signed __int32 *BugCheckParameter4; // rdi
  int v13; // eax
  __int64 v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h] BYREF
  ULONG_PTR v17; // [rsp+40h] [rbp-49h] BYREF
  __int128 v18; // [rsp+48h] [rbp-41h] BYREF
  __int128 v19; // [rsp+58h] [rbp-31h]
  __int64 v20; // [rsp+68h] [rbp-21h]
  void *Src[14]; // [rsp+70h] [rbp-19h]
  int v23; // [rsp+F8h] [rbp+6Fh] BYREF
  _BYTE v24[8]; // [rsp+100h] [rbp+77h] BYREF
  __int64 InputBuffer; // [rsp+108h] [rbp+7Fh] BYREF

  v20 = 0LL;
  strcpy(v24, "\\_PIC");
  v23 = 0;
  Src[0] = "\\_S1";
  Src[1] = "\\_S2";
  Src[2] = "\\_S3";
  Src[3] = "\\_S4";
  Src[4] = "\\_S5";
  v18 = 0LL;
  v17 = 0LL;
  v19 = 0LL;
  v16 = 0LL;
  InputBuffer = 0LL;
  v15 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xFuLL, 'MpcA');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  AcpiSupportedSystemStates = 98;
  for ( i = 2; i <= 6; ++i )
  {
    v4 = (unsigned __int8)AcpipPowerStateHandlerLookup[4 * i];
    v5 = AcpipPowerDisableReasonLookup[i];
    if ( i == 2 )
    {
      v6 = (AcpiOverrideAttributes & 0x10) == 0;
      goto LABEL_8;
    }
    if ( i == 3 )
    {
      v6 = (AcpiOverrideAttributes & 0x20) == 0;
LABEL_8:
      if ( !v6 )
      {
        goto LABEL_17;
      }
      goto LABEL_9;
    }
    if ( i == 4 && (AcpiOverrideAttributes & 0x40) != 0 )
    {
LABEL_17:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0xDu,
          (GUID *)&WPP_4c655a2938a836836194307c42e4bf2d_Traceguids,
          (const char *)Src[v4]);
      }
      Pool2[2 * v4 + v4] = 0;
      if ( v5 )
      {
        HIDWORD(v15) |= v5;
        LODWORD(v15) = 2;
      }
      goto LABEL_32;
    }
LABEL_9:
    if ( (AcpiOverrideAttributes & 4) != 0 && (unsigned int)i < 5 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0xEu,
          (GUID *)&WPP_4c655a2938a836836194307c42e4bf2d_Traceguids,
          (const char *)Src[v4]);
      }
      Pool2[2 * v4 + v4] = 0;
      if ( v5 )
      {
        HIDWORD(v16) |= v5;
        LODWORD(v16) = 9;
      }
      goto LABEL_32;
    }
    if ( *((_BYTE *)AcpiInformation + 133) && !AcpiStrictS4Supported )
    {
      v7 = 1 << i;
      goto LABEL_30;
    }
    v8 = (char *)Src[v4];
    if ( (int)AMLIGetNameSpaceObject(v8, 0LL, &v17, 0) >= 0 )
    {
      v9 = (__int64 *)v17;
      v7 = 1 << i;
      AcpiSupportedSystemStates |= 1 << i;
      AMLIEvalPackageElement((__int64 *)v17, 0, (__int64)&v18);
      Pool2[2 * v4 + 1 + v4] = v19;
      dword_14008BD48 = 0;
      pszDest[0] = 0;
      FreeDataBuffs((__int64)&v18, 1uLL);
      AMLIEvalPackageElement(v9, 1u, (__int64)&v18);
      Pool2[2 * v4 + 2 + v4] = v19;
      dword_14008BD48 = 0;
      pszDest[0] = 0;
      FreeDataBuffs((__int64)&v18, 1uLL);
      AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
      v17 = 0LL;
LABEL_30:
      if ( (v7 & AcpiSupportedSystemStates) != 0 )
      {
        Pool2[2 * v4 + v4] = 1;
      }
      goto LABEL_32;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_s(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        6u,
        0xFu,
        (GUID *)&WPP_4c655a2938a836836194307c42e4bf2d_Traceguids,
        v8);
    }
    Pool2[2 * v4 + v4] = 0;
    if ( v5 )
    {
      HIDWORD(InputBuffer) |= v5;
      LODWORD(InputBuffer) = 1;
    }
LABEL_32:
    v10 = 0x140000000uLL;
  }
  if ( *((_BYTE *)AcpiInformation + 133) && (AcpiSupportedSystemStates & 0xFFFFFF9D) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x10u,
        (LPGUID)&WPP_4c655a2938a836836194307c42e4bf2d_Traceguids);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 0xDuLL, 0LL, 0LL);
  }
  if ( (_DWORD)InputBuffer )
  {
    ZwPowerInformation(SystemPowerLoggingEntry, &InputBuffer, 8u, 0LL, 0);
  }
  if ( (_DWORD)v15 )
  {
    ZwPowerInformation(SystemPowerLoggingEntry, &v15, 8u, 0LL, 0);
  }
  if ( (_DWORD)v16 )
  {
    ZwPowerInformation(SystemPowerLoggingEntry, &v16, 8u, 0LL, 0);
  }
  v23 = 0;
  (*(void (__fastcall **)(_BYTE *, int *, unsigned __int64))(PmHalDispatchTable + 16))(Pool2, &v23, v10);
  ExFreePoolWithTag(Pool2, 0);
  if ( v23 == 1 || v23 == 2 || (unsigned int)(v23 - 3) < 2 )
  {
    v11 = a1;
    *a1 = v23;
  }
  else
  {
    v11 = a1;
    *a1 = 4096;
  }
  if ( (int)AMLIGetNameSpaceObject(v24, 0LL, &v17, 0) >= 0 )
  {
    BugCheckParameter4 = (volatile signed __int32 *)v17;
    v18 = 0LL;
    v20 = 0LL;
    WORD1(v18) = 1;
    v19 = (unsigned __int64)v23;
    v13 = AMLIEvalNameSpaceObject((__int64 *)v17, 0LL, 1, (__int64)&v18);
    v2 = v13;
    if ( v13 < 0 )
    {
      KeBugCheckEx(0xA5u, 0x2001uLL, *v11, v13, (ULONG_PTR)BugCheckParameter4);
    }
    AMLIDereferenceHandleEx(BugCheckParameter4);
  }
  else
  {
    return 0;
  }
  return v2;
}
