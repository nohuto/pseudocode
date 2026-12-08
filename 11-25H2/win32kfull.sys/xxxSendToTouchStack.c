/*
 * XREFs of ?xxxSendToTouchStack@@YAXPEAUDEVICEINFO@@IPEAUtagPOINTER_TOUCH_INFO@@K@Z
 * Callers:
 *     ?xxxSendLastFrameTouchUp@@YAXPEAUtagINJECTED_CONTACT@@PEAUDEVICEINFO@@IK@Z
 *     xxxInjectTouchInput
 * Callees:
 *     CreateTouchInputBuffer
 */

void __fastcall xxxSendToTouchStack(struct DEVICEINFO *a1, ULONG a2, struct tagPOINTER_TOUCH_INFO *a3, ULONG a4)
{
  __int64 v4; // rax
  ULONG v9; // edi
  ULONG v10; // eax
  __int64 CurrentProcessWin32Process; // rax
  __int64 v12; // rbp
  __int64 v13; // rax
  __int64 v14; // r10
  __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-28h]

  v4 = *((_QWORD *)a1 + 58);
  *((_DWORD *)a1 + 60) = 0;
  v9 = 0;
  for ( *((_QWORD *)a1 + 31) = *(unsigned __int16 *)(v4 + 44); v9 < a2; v9 += 4 )
  {
    v10 = a4;
    if ( v9 )
    {
      v10 = 0;
    }
    CreateTouchInputBuffer((__int64)a1, a2, (__int64)a3, v9, v10);
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    v12 = *(_QWORD *)(*(_QWORD *)(CurrentProcessWin32Process + 888) + 88LL);
    v13 = PsGetCurrentProcessWin32Process();
    v14 = v13;
    if ( v13 )
    {
      v14 = -(__int64)(*(_QWORD *)v13 != 0LL) & v13;
    }
    v15 = *((_QWORD *)a1 + 58);
    LODWORD(v16) = *(unsigned __int16 *)(v15 + 44);
    RIMInjectInput(v12, *(_QWORD *)(*(_QWORD *)(v14 + 888) + 96LL), 0LL, *(_QWORD *)(v15 + 24), v16);
  }
}
