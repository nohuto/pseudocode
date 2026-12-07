/*
 * XREFs of ?PopulateAudioHistoryForStream@CStreamInstance@@UEAAJ_J00H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?PopulateAudioHistoryForStreamInternal@@YAJPEAUIStreamInstanceInternal@@_J11H@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CStreamInstance::PopulateAudioHistoryForStream(
        CStreamInstance *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  _RTL_CRITICAL_SECTION *v5; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  v14 = v5;
  v10 = PopulateAudioHistoryForStreamInternal((CStreamInstance *)((char *)this - 8), a2, a3, a4, a5);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v11 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      473LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v10);
  }
  CSAutoLock<1>::~CSAutoLock<1>(&v14);
  return v11;
}
