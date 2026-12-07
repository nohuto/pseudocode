/*
 * XREFs of PepAllocateRegisterWpsInterface
 * Callers:
 *     ProcLibDeviceStart
 * Callees:
 *     PepRegisterWpsUpdateInterface
 *     WPP_RECORDER_SF_
 */

__int64 __fastcall PepAllocateRegisterWpsInterface(PDEVICE_OBJECT *a1)
{
  unsigned int v2; // ebx
  int v3; // ebx
  _DWORD *Pool2; // rax
  void *v5; // rdi
  PVOID v6; // rsi
  PVOID v7; // rax

  qword_140016FF0 = IoAllocateWorkItem(*a1);
  if ( !qword_140016FF0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        (ULONG)4,
        0xDu,
        (LPGUID)&WPP_8e2bd501024a3f356a388249f760a2d5_Traceguids);
    }
    return (unsigned int)-1073741670;
  }
  v3 = dword_1400165E4;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(24 * dword_1400165E4 + 8), (ULONG)1919119952);
  v5 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741670;
  }
  *Pool2 = v3;
  v6 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(2 * v3), (ULONG)1919119952);
  if ( v6 )
  {
    v7 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(12 * v3), (ULONG)1919119952);
    if ( v7 )
    {
      qword_140016FD8 = v5;
      qword_140016FE0 = (__int64)v6;
      qword_140016FE8 = (__int64)v7;
      return (unsigned int)PepRegisterWpsUpdateInterface((__int64)a1);
    }
    v2 = -1073741670;
    ExFreePoolWithTag(v6, (ULONG)1919119952);
  }
  else
  {
    v2 = -1073741670;
  }
  ExFreePoolWithTag(v5, (ULONG)1919119952);
  return v2;
}
