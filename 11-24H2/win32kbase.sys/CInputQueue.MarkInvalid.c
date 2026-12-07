/*
 * XREFs of ?MarkInvalid@CInputQueue@@UEAAXXZ
 * Callers:
 *     ??_GCInputQueue@@UEAAPEAXI@Z
 * Callees:
 *     Feature_1218869563__private_IsEnabledDeviceUsageNoInline
 *     UserDetachQueueFromInputWindowApiExt
 */

void __fastcall CInputQueue::MarkInvalid(CInputQueue *this)
{
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rcx

  IsEnabledDeviceUsageNoInline = Feature_1218869563__private_IsEnabledDeviceUsageNoInline();
  v5 = *((_QWORD *)this + 2);
  if ( IsEnabledDeviceUsageNoInline )
  {
    *((_QWORD *)this + 2) = 0LL;
    *(_OWORD *)((char *)this + 24) = 0LL;
    *(_OWORD *)((char *)this + 40) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 16) = 0;
    if ( v5 )
    {
      UserDetachQueueFromInputWindowApiExt(v5, (__int64)this, v3, v4);
    }
  }
  else
  {
    if ( v5 )
    {
      *((_QWORD *)this + 2) = 0LL;
      UserDetachQueueFromInputWindowApiExt(v5, (__int64)this, v3, v4);
    }
    *(_OWORD *)((char *)this + 24) = 0LL;
    *(_OWORD *)((char *)this + 40) = 0LL;
    *((_QWORD *)this + 7) = 0LL;
    *((_DWORD *)this + 3) = 0;
    *((_DWORD *)this + 16) = 0;
  }
}
