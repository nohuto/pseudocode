/*
 * XREFs of ?GetChannelVolumeLevelScalar@CVolumeControlBase@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetWiper@CVolumeUnit@@QEAAMXZ
 */

__int64 __fastcall CVolumeControlBase::GetChannelVolumeLevelScalar(
        CVolumeControlBase *this,
        unsigned int a2,
        float *a3)
{
  _RTL_CRITICAL_SECTION *v3; // rdi
  unsigned __int64 v4; // rbp
  unsigned int v7; // ebx

  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 8);
  v4 = a2;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( (unsigned int)v4 >= *((_DWORD *)this + 29) )
  {
    v7 = -2147024809;
LABEL_10:
    AudSrvTraceLoggingErrorHelper("CVolumeControlBase::GetChannelVolumeLevelScalar", 577, v7);
    goto LABEL_5;
  }
  if ( !a3 )
  {
    v7 = -2147467261;
    goto LABEL_10;
  }
  if ( v4 >= *((_QWORD *)this + 11) )
  {
    ATL::AtlThrowImpl(-2147024809);
  }
  *a3 = CVolumeUnit::GetWiper((CVolumeUnit *)(*((_QWORD *)this + 10) + ((unsigned __int64)(unsigned int)v4 << 6)));
  v7 = 0;
LABEL_5:
  if ( v3 )
  {
    LeaveCriticalSection(v3);
  }
  return v7;
}
