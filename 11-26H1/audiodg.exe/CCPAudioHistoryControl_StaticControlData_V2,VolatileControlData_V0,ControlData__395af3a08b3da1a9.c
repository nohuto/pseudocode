/*
 * XREFs of ?RuntimeClassInitialize@?$CCPAudioHistoryControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAAJPEAUICrossProcessMemory@@@Z
 * Callers:
 *     ??$MakeAndInitialize@V?$CCPAudioHistoryControl@UStaticControlData_V1@@UVolatileControlData_V0@@UControlData_V1@@@@UICPAudioHistoryControl@@AEAPEAUICrossProcessMemory@@@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryControl@@AEAPEAUICrossProcessMemory@@@Z
 *     ??$MakeAndInitialize@V?$CCPAudioHistoryControl@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UICPAudioHistoryControl@@AEAPEAUICrossProcessMemory@@@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryControl@@AEAPEAUICrossProcessMemory@@@Z
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCPAudioHistoryControl<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::RuntimeClassInitialize(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // edi
  __int64 result; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  v2 = *a2;
  v12 = 0LL;
  v11 = 0;
  v4 = (*(__int64 (__fastcall **)(__int64 *, int *, __int64 *))(v2 + 32))(a2, &v11, &v12);
  v6 = v4;
  if ( v4 >= 0 )
  {
    v8 = v12;
    if ( v12 )
    {
      v9 = *(unsigned int *)(v12 + 356);
      if ( (_DWORD)v9 )
      {
        *(_DWORD *)(a1 + 44) = *(unsigned __int16 *)(v12 + 396);
        *(_DWORD *)(a1 + 48) = *(_DWORD *)(v8 + 388);
        *(_DWORD *)(a1 + 52) = *(_DWORD *)(v8 + 336);
        *(_QWORD *)(a1 + 56) = *(_QWORD *)(v8 + 340);
        *(_QWORD *)(a1 + 32) = v8 + 8;
        *(_QWORD *)(a1 + 16) = v8 + v9;
        result = 0LL;
        *(_QWORD *)(a1 + 24) = v8;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          62LL,
          (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cphistorybufferreader.cpp",
          (const char *)0x80070057LL);
        return 2147942487LL;
      }
    }
    else
    {
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)0x39,
               (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cphistorybufferreader.cpp",
               v5);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      56LL,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cphistorybufferreader.cpp",
      (const char *)(unsigned int)v4);
    return v6;
  }
  return result;
}
