/*
 * XREFs of ?SetProgress@CProgressTimer@@UEAAJ_K0@Z
 * Callers:
 *     ?SetProgress64@CProgressDialog@@UEAAJ_K0@Z
 * Callees:
 *     ?_AddData@CProgressTimer@@AEAAX_K0@Z
 *     ?_GetTick@CProgressTimer@@AEAA_KXZ
 *     ?_MillisecondsFromTick@@YA_K_K@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CProgressTimer::SetProgress(CProgressTimer *this, unsigned __int64 a2, ULONGLONG a3)
{
  unsigned int v5; // edi
  CProgressTimer *v6; // rcx
  LARGE_INTEGER Tick; // rsi
  ULONGLONG Ptr; // rax
  __int64 v9; // rbp
  __int64 v10; // r14
  unsigned __int64 v11; // r13
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v16; // rax
  __int64 v17; // r9
  __int64 v18; // rdx
  __int64 v19; // rdx
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+30h] [rbp-48h] BYREF

  v20.Ptr = a3;
  v5 = 1;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  if ( *((_DWORD *)this + 2222) )
  {
    Tick = *(LARGE_INTEGER *)((char *)this + 8896);
  }
  else
  {
    Tick = CProgressTimer::_GetTick(v6);
  }
  Ptr = v20.Ptr;
  v9 = *((_QWORD *)this + 1121);
  v10 = *((_QWORD *)this + 1120);
  v11 = *((_QWORD *)this + 1115);
  v12 = Tick.QuadPart - *((_QWORD *)this + 1122);
  *((_QWORD *)this + 1115) = a2;
  *((_QWORD *)this + 1116) = Ptr;
  *((LARGE_INTEGER *)this + 1114) = Tick;
  *((_QWORD *)this + 1121) = a2;
  *((LARGE_INTEGER *)this + 1120) = Tick;
  if ( _MillisecondsFromTick(v12) > 0x64 )
  {
    if ( v11 < a2 )
    {
      v16 = *((_QWORD *)this + 1113);
      v17 = *((_QWORD *)this + 1118);
      if ( v16 )
      {
        v10 = *((_QWORD *)this + 1114);
        v9 = *((_QWORD *)this + 1115);
        v18 = v10 - v16;
      }
      else
      {
        v18 = v10;
      }
      v19 = v18 - *((_QWORD *)this + 1117);
      *((_QWORD *)this + 1117) = v10;
      *((_QWORD *)this + 1118) = v9;
      CProgressTimer::_AddData(this, v19, v9 - v17);
      v5 = 0;
    }
    *((_QWORD *)this + 1113) = 0LL;
    *((LARGE_INTEGER *)this + 1122) = Tick;
  }
  else if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v13, &Shell32_CopyEngine_ProgressUpdateSkipped, v14, 1u, &v20);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  return v5;
}
