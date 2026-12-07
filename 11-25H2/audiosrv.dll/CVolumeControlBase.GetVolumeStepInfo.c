/*
 * XREFs of ?GetVolumeStepInfo@CVolumeControlBase@@UEAAJPEAI0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     floorf
 */

__int64 __fastcall CVolumeControlBase::GetVolumeStepInfo(CVolumeControlBase *this, unsigned int *a2, unsigned int *a3)
{
  int v5; // edi
  int v7; // ebx
  unsigned int v8; // eax
  float v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = 0.0;
  if ( !a2 || !a3 )
  {
    v5 = -2147467261;
LABEL_3:
    AudSrvTraceLoggingErrorHelper("CVolumeControlBase::GetVolumeStepInfo", 301, v5);
    return (unsigned int)v5;
  }
  *a2 = 0;
  *a3 = *((_DWORD *)this + 12);
  v5 = (*(__int64 (__fastcall **)(CVolumeControlBase *, float *))(*(_QWORD *)this + 136LL))(this, &v9);
  if ( v5 < 0 )
  {
    goto LABEL_3;
  }
  v7 = *((_DWORD *)this + 12) - 1;
  v8 = (int)floorf((float)((float)v7 * v9) + 0.5);
  if ( v8 >= v7 )
  {
    v8 = v7;
  }
  *a2 = v8;
  return (unsigned int)v5;
}
