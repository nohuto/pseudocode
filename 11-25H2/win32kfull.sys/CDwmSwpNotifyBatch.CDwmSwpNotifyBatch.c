/*
 * XREFs of ??0CDwmSwpNotifyBatch@@QEAA@PEAUtagSMWP@@@Z
 * Callers:
 *     xxxEndDeferWindowPosEx
 * Callees:
 *     ??0CDwmNotifyBatch@@IEAA@XZ
 *     ?DecrementCounter@CDwmNotifyBatch@@IEAAXPEAUHWND__@@@Z
 *     ?IncrementCounter@CDwmNotifyBatch@@IEAA_NPEAUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoSecure
 */

CDwmSwpNotifyBatch *__fastcall CDwmSwpNotifyBatch::CDwmSwpNotifyBatch(CDwmSwpNotifyBatch *this, struct tagSMWP *a2)
{
  CDwmNotifyBatch *v4; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // ebp
  CDwmNotifyBatch **v8; // rsi
  struct tagWND *v9; // rax
  struct tagTHREADINFO *v10; // rax
  HWND *i; // rsi

  CDwmNotifyBatch::CDwmNotifyBatch(this, (__int64)a2);
  *((_QWORD *)this + 4) = 0LL;
  if ( *(_BYTE *)this )
  {
    *((_QWORD *)this + 4) = a2;
    v6 = 0;
    v7 = *((_DWORD *)a2 + 7);
    v8 = (CDwmNotifyBatch **)*((_QWORD *)a2 + 5);
    if ( v7 )
    {
      do
      {
        v4 = *v8;
        if ( *v8 )
        {
          v9 = (struct tagWND *)HMValidateHandleNoSecure((int)v4, 1);
          if ( v9 )
          {
            if ( !CDwmNotifyBatch::IncrementCounter(v4, v9) )
            {
              break;
            }
          }
        }
        ++v6;
        v8 += 21;
      }
      while ( v6 < v7 );
    }
    if ( v6 == v7 )
    {
      v10 = PtiCurrent();
      *((_QWORD *)this + 1) = *((_QWORD *)v10 + 48);
      *((_QWORD *)v10 + 48) = (char *)this + 8;
      *((_QWORD *)this + 3) = lambda_d3317ad6738a121a75864f2401651563_::_lambda_invoker_cdecl_;
      *((_QWORD *)this + 2) = this;
    }
    else
    {
      for ( i = *(HWND **)(*((_QWORD *)this + 4) + 40LL); v6; --v6 )
      {
        if ( *i )
        {
          CDwmNotifyBatch::DecrementCounter(v4, *i);
        }
      }
    }
  }
  return this;
}
