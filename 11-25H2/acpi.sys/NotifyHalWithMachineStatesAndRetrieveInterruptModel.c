/*
 * XREFs of NotifyHalWithMachineStatesAndRetrieveInterruptModel
 * Callers:
 *     ACPIInitialize
 * Callees:
 *     __security_check_cookie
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
  signed int v3; // esi
  __int64 v4; // r13
  __int64 v5; // r15
  int v6; // ebx
  bool v7; // zf
  char *v8; // rdi
  __int64 *v9; // rdi
  char *v10; // rbx
  void *v11; // r8
  void *v12; // r8
  int v13; // eax
  int *v14; // rsi
  volatile signed __int32 *BugCheckParameter4; // rdi
  int v16; // eax
  int v18; // [rsp+38h] [rbp-59h] BYREF
  __int64 InputBuffer; // [rsp+40h] [rbp-51h] BYREF
  __int64 v20; // [rsp+48h] [rbp-49h] BYREF
  __int64 v21; // [rsp+50h] [rbp-41h] BYREF
  ULONG_PTR v22; // [rsp+58h] [rbp-39h] BYREF
  int *v23; // [rsp+60h] [rbp-31h]
  __int128 v24; // [rsp+68h] [rbp-29h] BYREF
  __int128 v25; // [rsp+78h] [rbp-19h]
  __int64 v26; // [rsp+88h] [rbp-9h]
  void *Src[5]; // [rsp+90h] [rbp-1h]
  char v28[8]; // [rsp+B8h] [rbp+27h] BYREF

  v23 = a1;
  v26 = 0LL;
  strcpy(v28, "\\_PIC");
  v22 = 0LL;
  Src[0] = "\\_S1";
  v21 = 0LL;
  Src[1] = "\\_S2";
  Src[2] = "\\_S3";
  Src[3] = "\\_S4";
  Src[4] = "\\_S5";
  v24 = 0LL;
  InputBuffer = 0LL;
  v25 = 0LL;
  v20 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0xFuLL, 'MpcA');
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  v3 = 2;
  AcpiSupportedSystemStates = 98;
  v4 = 0LL;
  do
  {
    v5 = (unsigned __int8)byte_140076D40[v4 * 4];
    v6 = dword_140076D20[v4];
    if ( v3 == 2 )
    {
      v7 = (AcpiOverrideAttributes & 0x10) == 0;
      goto LABEL_8;
    }
    if ( v3 == 3 )
    {
      v7 = (AcpiOverrideAttributes & 0x20) == 0;
LABEL_8:
      if ( !v7 )
      {
        goto LABEL_17;
      }
      goto LABEL_9;
    }
    if ( v3 == 4 && (AcpiOverrideAttributes & 0x40) != 0 )
    {
LABEL_17:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0xDu,
          (LPGUID)&WPP_885d3de2a51a31859e55ab20475d37ad_Traceguids,
          (const char *)Src[v5]);
      }
      Pool2[2 * v5 + v5] = 0;
      if ( v6 )
      {
        HIDWORD(v20) |= v6;
        LODWORD(v20) = 2;
      }
      goto LABEL_31;
    }
LABEL_9:
    if ( (AcpiOverrideAttributes & 4) != 0 && (unsigned int)v3 < 5 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_s(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          6u,
          0xEu,
          (LPGUID)&WPP_885d3de2a51a31859e55ab20475d37ad_Traceguids,
          (const char *)Src[v5]);
      }
      Pool2[2 * v5 + v5] = 0;
      if ( v6 )
      {
        HIDWORD(v21) |= v6;
        LODWORD(v21) = 9;
      }
      goto LABEL_31;
    }
    if ( !*((_BYTE *)AcpiInformation + 133) || AcpiStrictS4Supported )
    {
      v8 = (char *)Src[v5];
      if ( (int)AMLIGetNameSpaceObject(v8, 0LL, &v22, 0) < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_s(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            6u,
            0xFu,
            (LPGUID)&WPP_885d3de2a51a31859e55ab20475d37ad_Traceguids,
            v8);
        }
        Pool2[2 * v5 + v5] = 0;
        if ( v6 )
        {
          HIDWORD(InputBuffer) |= v6;
          LODWORD(InputBuffer) = 1;
        }
        goto LABEL_31;
      }
      v9 = (__int64 *)v22;
      AcpiSupportedSystemStates |= 1 << v3;
      AMLIEvalPackageElement((__int64 *)v22, 0, (__int64)&v24);
      v10 = &Pool2[2 * v5];
      v10[v5 + 1] = v25;
      dword_140089668 = 0;
      pszDest[0] = 0;
      FreeDataBuffs((__int64)&v24, 1LL, v11);
      AMLIEvalPackageElement(v9, 1u, (__int64)&v24);
      v10[v5 + 2] = v25;
      dword_140089668 = 0;
      pszDest[0] = 0;
      FreeDataBuffs((__int64)&v24, 1LL, v12);
      AMLIDereferenceHandleEx((volatile signed __int32 *)v9);
      v22 = 0LL;
    }
    v13 = AcpiSupportedSystemStates;
    if ( _bittest(&v13, v3) )
    {
      Pool2[2 * v5 + v5] = 1;
    }
LABEL_31:
    ++v3;
    ++v4;
  }
  while ( v3 <= 6 );
  if ( *((_BYTE *)AcpiInformation + 133) && (AcpiSupportedSystemStates & 0xFFFFFF9D) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x16u,
        0x10u,
        (LPGUID)&WPP_885d3de2a51a31859e55ab20475d37ad_Traceguids);
    }
    KeBugCheckEx(0xA5u, 0x11uLL, 0xDuLL, 0LL, 0LL);
  }
  if ( (_DWORD)InputBuffer )
  {
    ZwPowerInformation(SystemPowerLoggingEntry, &InputBuffer, 8u, 0LL, 0);
  }
  if ( (_DWORD)v20 )
  {
    ZwPowerInformation(SystemPowerLoggingEntry, &v20, 8u, 0LL, 0);
  }
  if ( (_DWORD)v21 )
  {
    ZwPowerInformation(SystemPowerLoggingEntry, &v21, 8u, 0LL, 0);
  }
  v18 = 0;
  (*(void (__fastcall **)(_BYTE *, int *))(PmHalDispatchTable + 16))(Pool2, &v18);
  ExFreePoolWithTag(Pool2, 0);
  if ( v18 == 1 || v18 == 2 || (unsigned int)(v18 - 3) < 2 )
  {
    v14 = v23;
    *v23 = v18;
  }
  else
  {
    v14 = v23;
    *v23 = 4096;
  }
  if ( (int)AMLIGetNameSpaceObject(v28, 0LL, &v22, 0) >= 0 )
  {
    BugCheckParameter4 = (volatile signed __int32 *)v22;
    v24 = 0LL;
    v26 = 0LL;
    WORD1(v24) = 1;
    v25 = (unsigned __int64)v18;
    v16 = AMLIEvalNameSpaceObject((__int64 *)v22, 0LL, 1, (__int64)&v24);
    v2 = v16;
    if ( v16 < 0 )
    {
      KeBugCheckEx(0xA5u, 0x2001uLL, *v14, v16, (ULONG_PTR)BugCheckParameter4);
    }
    AMLIDereferenceHandleEx(BugCheckParameter4);
  }
  else
  {
    return 0;
  }
  return v2;
}
