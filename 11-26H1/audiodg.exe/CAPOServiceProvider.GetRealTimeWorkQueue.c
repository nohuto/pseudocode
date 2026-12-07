/*
 * XREFs of ?GetRealTimeWorkQueue@CAPOServiceProvider@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetApoWorkQueueId@CAPOServiceProvider@@AEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 __fastcall CAPOServiceProvider::GetRealTimeWorkQueue(CAPOServiceProvider *this, unsigned int *a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    if ( dword_1400E7348 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 4LL) )
    {
      Init_thread_header(&dword_1400E7348);
      if ( dword_1400E7348 == -1 )
      {
        dword_1400E734C = CAPOServiceProvider::GetApoWorkQueueId((CAPOServiceProvider *)((char *)this - 16));
        Init_thread_footer(&dword_1400E7348);
      }
    }
    *a2 = dword_1400E734C;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\aposerviceprovider.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
