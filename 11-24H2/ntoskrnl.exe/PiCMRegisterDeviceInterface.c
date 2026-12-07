/*
 * XREFs of PiCMRegisterDeviceInterface
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     __security_check_cookie
 *     _CmValidateDeviceName
 *     ExFreePoolWithTag
 *     IopRegisterDeviceInterface
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureRegisterInterfaceInputData
 *     PiCMReturnBufferResultData
 *     PiControlFreeUserModeCallersBuffer
 */

__int64 __fastcall PiCMRegisterDeviceInterface(
        unsigned __int64 a1,
        unsigned int a2,
        unsigned __int64 a3,
        unsigned int a4,
        int a5,
        _DWORD *a6)
{
  unsigned int v8; // ebx
  PVOID v9; // rdi
  int v10; // esi
  __int64 v11; // rcx
  int v12; // r10d
  unsigned int v13; // edx
  int v14; // eax
  const wchar_t *v15; // rsi
  wchar_t *v16; // r11
  int v17; // eax
  struct _KTHREAD *CurrentThread; // rax
  char PreviousMode; // bl
  __int64 v21; // rbx
  __int64 v22; // [rsp+20h] [rbp-69h]
  _WORD *v23; // [rsp+50h] [rbp-39h] BYREF
  __int128 v24; // [rsp+58h] [rbp-31h] BYREF
  __int128 v25; // [rsp+68h] [rbp-21h]
  __int128 v26; // [rsp+78h] [rbp-11h]
  __int64 v27; // [rsp+88h] [rbp-1h]

  v23 = 0LL;
  *a6 = 0;
  v24 = 0LL;
  v27 = 0LL;
  v8 = 0;
  v25 = 0LL;
  v9 = 0LL;
  v26 = 0LL;
  v10 = PiCMCaptureRegisterInterfaceInputData(a1, a2, a5, (__int64)&v24, v22);
  if ( v10 < 0 )
  {
    goto LABEL_18;
  }
  if ( !PiAuDoesClientHaveAccess(2u) )
  {
    v12 = -1073741790;
LABEL_4:
    v13 = 0;
    goto LABEL_5;
  }
  if ( !*((_QWORD *)&v25 + 1)
    || DWORD1(v24)
    || (v15 = (const wchar_t *)*((_QWORD *)&v26 + 1)) != 0LL && (unsigned int)v27 < 2
    || !a3
    || a4 < 0x14
    || a4 - 20 < 2 )
  {
    v12 = -1073741811;
    goto LABEL_4;
  }
  v12 = CmValidateDeviceName(v11, *((_WORD **)&v25 + 1));
  if ( v12 >= 0 )
  {
    v17 = IopRegisterDeviceInterface(v16, (int *)&v24 + 2, v15, 1, (PVOID *)&v23, 0LL);
    v9 = v23;
    v12 = v17;
    if ( v17 >= 0 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( v23[v21] );
      v8 = v21 + 1;
      if ( 2 * (unsigned __int64)v8 > a4 - 20 )
      {
        v12 = -1073741789;
        v13 = 2 * v8;
        goto LABEL_5;
      }
    }
  }
  v13 = 2 * v8;
  if ( v12 < 0 )
  {
LABEL_5:
    v14 = PiCMReturnBufferResultData(v12, v13, 0, 0LL, 0, SHIDWORD(v27), a3, a4, a6);
    goto LABEL_16;
  }
  v14 = PiCMReturnBufferResultData(v12, v13, 0, v9, v13, SHIDWORD(v27), a3, a4, a6);
LABEL_16:
  v10 = v14;
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
LABEL_18:
  CurrentThread = KeGetCurrentThread();
  PreviousMode = CurrentThread->PreviousMode;
  if ( *((_QWORD *)&v25 + 1) )
  {
    PiControlFreeUserModeCallersBuffer(CurrentThread->PreviousMode, *((void **)&v25 + 1));
  }
  if ( *((_QWORD *)&v26 + 1) )
  {
    PiControlFreeUserModeCallersBuffer(PreviousMode, *((void **)&v26 + 1));
  }
  return (unsigned int)v10;
}
