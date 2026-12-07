/*
 * XREFs of CreatePTPEngine
 * Callers:
 *     ?InitState@CPTPProcessor@@AEAAJPEAUtagHID_POINTER_DEVICE_INFO@@@Z
 * Callees:
 *     ??0TPTHRESHOLDS@@QEAA@XZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     memset
 */

__int64 __fastcall CreatePTPEngine(_QWORD *a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rbx
  __int64 result; // rax

  v2 = Win32AllocPoolZInitImpl(256LL, 0xE70uLL, 1886679893LL);
  v3 = (_QWORD *)v2;
  if ( v2 )
  {
    memset((void *)(v2 + 16), 0, 0xE60uLL);
    v3[1] = 0LL;
    *v3 = &CPTPEngine::`vftable';
    TPTHRESHOLDS::TPTHRESHOLDS((TPTHRESHOLDS *)(v3 + 422));
    result = 0LL;
    *a1 = v3;
  }
  else
  {
    *a1 = 0LL;
    return 3221225495LL;
  }
  return result;
}
