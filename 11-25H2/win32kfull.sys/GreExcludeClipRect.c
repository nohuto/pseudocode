/*
 * XREFs of GreExcludeClipRect
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     NtGdiExcludeClipRect
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreExcludeClipRect(Gre::Base *a1, int a2, int a3, int a4, int a5)
{
  __int64 v9; // r8
  __int64 v10; // rcx
  int v11; // ebx
  int v12; // edx
  __int64 v13; // rbx
  int v14; // eax
  unsigned int v15; // ebx
  ULONG v17; // ecx
  int v18; // eax
  __int64 v19; // [rsp+28h] [rbp-79h] BYREF
  __int64 v20; // [rsp+30h] [rbp-71h] BYREF
  int v21; // [rsp+38h] [rbp-69h]
  struct Gre::Base::SESSION_GLOBALS *v22; // [rsp+40h] [rbp-61h]
  __int64 v23; // [rsp+48h] [rbp-59h]
  int v24; // [rsp+50h] [rbp-51h]
  _OWORD v25[2]; // [rsp+58h] [rbp-49h] BYREF
  _OWORD v26[2]; // [rsp+78h] [rbp-29h] BYREF
  char v27; // [rsp+98h] [rbp-9h]
  __int64 v28; // [rsp+A0h] [rbp-1h] BYREF
  bool v29; // [rsp+A8h] [rbp+7h]
  int v30; // [rsp+B0h] [rbp+Fh] BYREF
  int v31; // [rsp+B4h] [rbp+13h]
  int v32; // [rsp+B8h] [rbp+17h]
  int v33; // [rsp+BCh] [rbp+1Bh]

  v23 = 0LL;
  v20 = 0LL;
  v21 = 0;
  v24 = 0;
  v22 = Gre::Base::Globals(a1);
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v25);
  XDCOBJ::vLock((XDCOBJ *)&v20, (__int64)a1, v9);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v26);
  v10 = v20;
  v27 = 1;
  if ( !v20 )
  {
    goto LABEL_18;
  }
  if ( *(_WORD *)(v20 + 12) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v20);
    v10 = v20;
    if ( *(_WORD *)(v20 + 12) != 1 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v20);
      v10 = 0LL;
      v20 = 0LL;
    }
  }
  if ( !v10 )
  {
LABEL_18:
    v17 = 6;
LABEL_19:
    EngSetLastError(v17);
    v15 = 0;
    goto LABEL_15;
  }
  v11 = *(_DWORD *)(*(_QWORD *)(v10 + 976) + 208LL);
  DC::QuickInitXform(v10, (__int64)&v19, 2147484164LL);
  v12 = a5;
  v28 = v19;
  v29 = v11 != 2;
  v30 = a2;
  v31 = a3;
  v32 = a4;
  v33 = a5;
  if ( (*(_BYTE *)(v19 + 32) & 1) != 0 )
  {
    v13 = v20;
    if ( (*(_BYTE *)(v19 + 32) & 0x43) == 0x43
      || (v18 = bCvtPts1(v19, (__int64)&v30, 2LL), v12 = v33, a4 = v32, a3 = v31, a2 = v30, v18) )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(v13 + 976) + 108LL) & 1) != 0 )
      {
        ++a2;
        ++a4;
        v30 = a2;
        v32 = a4;
      }
    }
    if ( a2 > a4 )
    {
      v30 = a4;
      v32 = a2;
    }
    if ( a3 > v12 )
    {
      v31 = v12;
      v33 = a3;
    }
    v14 = DC::iCombine(v20, (__int64)&v30, 4LL);
    goto LABEL_13;
  }
  if ( (a2 & 0xF8000000) != 0 && (a2 & 0xF8000000) != -134217728
    || (((a5 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
    || (((a4 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
    || (((a3 & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
  {
    v17 = 87;
    goto LABEL_19;
  }
  v14 = DC::iCombine(v20, (__int64)&v28, (__int64)&v30, 4LL);
LABEL_13:
  v15 = v14;
  if ( v14 > 1 )
  {
    v15 = 3;
  }
LABEL_15:
  if ( v27 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v20);
  }
  v20 = 0LL;
  PopThreadGuardedObject((__int64)v26);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v20);
  PopThreadGuardedObject((__int64)v25);
  return v15;
}
