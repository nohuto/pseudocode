/*
 * XREFs of PopPlNotifyDeviceDState
 * Callers:
 *     PopPepDeviceDState
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_char
 *     _tlgWriteEx_EtwWriteEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopPlCalculateDevicePowerDraw
 *     PopPlPublishSystemPowerChange
 */

void __fastcall PopPlNotifyDeviceDState(__int64 a1, int a2, int a3, char a4)
{
  __int64 v4; // r15
  bool v8; // cc
  __int64 v9; // r13
  int v10; // ebx
  int v11; // eax
  __int64 v12; // r8
  int v13; // r12d
  const CHAR *v14; // rdx
  int v15; // r10d
  int v16; // r11d
  const CHAR *v17; // rdx
  __int64 v18; // r9
  __int64 v19; // rax
  int v20; // ecx
  __int64 v21; // r8
  ULONG v22; // r11d
  int v23; // [rsp+20h] [rbp-E0h]
  int v24; // [rsp+28h] [rbp-D8h]
  int v25; // [rsp+40h] [rbp-C0h] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  int v29; // [rsp+54h] [rbp-ACh] BYREF
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+60h] [rbp-A0h] BYREF
  int *v31; // [rsp+80h] [rbp-80h]
  __int64 v32; // [rsp+88h] [rbp-78h]
  _DWORD *v33; // [rsp+90h] [rbp-70h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  _DWORD v36[2]; // [rsp+A8h] [rbp-58h] BYREF
  char v37[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v38[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  int *v41; // [rsp+E0h] [rbp-20h]
  __int64 v42; // [rsp+E8h] [rbp-18h]
  int *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  int *v45; // [rsp+100h] [rbp+0h]
  __int64 v46; // [rsp+108h] [rbp+8h]

  v4 = *(_QWORD *)(a1 + 1224);
  v25 = a3;
  if ( v4 )
  {
    v8 = a3 < a2;
    if ( a3 > a2 )
    {
      if ( !a4 )
      {
        return;
      }
      v8 = a3 < a2;
    }
    if ( !v8 || !a4 )
    {
      v9 = *(_QWORD *)(v4 + 16);
      *(_BYTE *)(v9 + 24) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v9 + 16));
      v10 = *(_DWORD *)(v4 + 32);
      v11 = PopPlCalculateDevicePowerDraw(a1, &v25, 0LL, 0LL);
      *(_DWORD *)(v4 + 32) = v11;
      v13 = v11 - v10;
      if ( (unsigned int)dword_140E07748 > 5 )
      {
        v31 = &v25;
        v14 = "Beginning";
        LOWORD(v25) = 1;
        v33 = v36;
        v35 = *(_QWORD *)(a1 + 224);
        v36[0] = *(unsigned __int16 *)(a1 + 216);
        if ( a4 )
        {
          v14 = "Completed";
        }
        v32 = 2LL;
        v34 = 2LL;
        v36[1] = 0;
        tlgCreate1Sz_char((__int64)v37, v14);
        if ( a3 )
        {
          if ( a3 == v16 )
          {
            v17 = "PowerDeviceD0";
          }
          else if ( a3 == v15 )
          {
            v17 = "PowerDeviceD1";
          }
          else if ( a3 == 3 )
          {
            v17 = "PowerDeviceD2";
          }
          else if ( a3 == v16 + 3 )
          {
            v17 = "PowerDeviceD3";
          }
          else
          {
            v17 = "PowerDeviceMaximum";
            if ( a3 != 5 )
            {
              v17 = "<unknown>";
            }
          }
        }
        else
        {
          v17 = "PowerDeviceUnspecified";
        }
        tlgCreate1Sz_char((__int64)v38, v17);
        v40 = v18;
        v39 = &v26;
        v27 = *(_DWORD *)(v4 + 32);
        v41 = &v27;
        v43 = &v28;
        v19 = *(_QWORD *)(v4 + 16);
        v42 = v18;
        v44 = v18;
        v26 = v13;
        v28 = v13;
        v20 = *(_DWORD *)(v19 + 28);
        v45 = &v29;
        v29 = v13 + v20;
        v46 = v18;
        tlgWriteEx_EtwWriteEx(
          (__int64)&dword_140E07748,
          (unsigned __int8 *)&word_140050982,
          v21,
          v22,
          v23,
          v24,
          0xBu,
          &v30);
      }
      PopPlPublishSystemPowerChange((unsigned __int16 *)v9, v13, v12);
      KeReleaseSpinLock((PKSPIN_LOCK)(v9 + 16), *(_BYTE *)(v9 + 24));
    }
  }
}
