/*
 * XREFs of ?SetPointerInfoNodeTargetInt@CTouchProcessor@@AEAAXPEAUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 * Callers:
 *     ?SetPointerInfoNodeTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@KAEBVCInputDest@@HPEBUtagPOINT@@HHHH@Z
 *     ?UpdateHistoryWithTarget@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@AEBVCInputDest@@HPEBUtagPOINT@@HHH@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?SetupFromInputDestAndWindow@CInputDest@@QEAA_NAEBV1@PEAUHWND__@@W4HandleValidationType@1@@Z
 *     __security_check_cookie
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CTouchProcessor::SetPointerInfoNodeTargetInt(
        CTouchProcessor *this,
        struct CPointerInfoNode *a2,
        const struct CInputDest *a3,
        int a4,
        const struct tagPOINT *a5,
        int a6,
        int a7,
        int a8,
        int a9)
{
  CInputDest *v12; // rcx
  HWND WindowHandle; // rsi
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // edx
  int v18; // ecx
  unsigned int v19; // eax
  _QWORD v20[14]; // [rsp+30h] [rbp-B8h] BYREF
  char v21; // [rsp+A0h] [rbp-48h]

  if ( !(unsigned int)CPointerInfoNode::IsValid(a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11966);
  }
  *((_DWORD *)a2 + 1) &= ~0x100u;
  *((_QWORD *)a2 + 24) = CInputDest::GetWindowHandle(a3);
  if ( *((_DWORD *)a2 + 121) )
  {
    WindowHandle = CInputDest::GetWindowHandle(v12);
    if ( CInputDest::GetWindowHandle((struct CPointerInfoNode *)((char *)a2 + 392)) != WindowHandle )
    {
      memset(v20, 0, sizeof(v20));
      v21 = 0;
      CInputDest::SetupFromInputDestAndWindow(v20, (__int64)a2 + 392, WindowHandle, 1);
      CInputDest::operator=((__int64)a2 + 392, (__int64)v20, v14);
      CInputDest::~CInputDest((CInputDest *)v20, v15, v16);
    }
  }
  v17 = *(_DWORD *)a2 | 0x100;
  *((_DWORD *)a2 + 36) = a4;
  *(_DWORD *)a2 = v17;
  if ( a9 )
  {
    v17 |= 0x200u;
    *(_DWORD *)a2 = v17;
  }
  if ( !a8 )
  {
    if ( a9 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 12006);
    }
    *(_DWORD *)a2 &= ~0x200u;
    v17 = *(_DWORD *)a2;
  }
  if ( a7 )
  {
    v17 = v17 & 0xFFFFF3FF | 0x400;
    *(_DWORD *)a2 = v17;
  }
  if ( a5 )
  {
    *(struct tagPOINT *)((char *)a2 + 148) = *a5;
  }
  if ( a8 )
  {
    if ( (v17 & 0x40000) != 0 )
    {
      return;
    }
    v18 = a6 << 18;
    v19 = (v17 ^ (a6 << 18)) & 0xFFFBFFFF;
  }
  else
  {
    if ( (v17 & 0x20000) != 0 )
    {
      return;
    }
    v18 = a6 << 17;
    v19 = (v17 ^ (a6 << 17)) & 0xFFFDFFFF;
  }
  *(_DWORD *)a2 = v18 ^ v19;
}
