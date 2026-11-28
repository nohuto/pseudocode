/*
 * XREFs of _dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x1802EC7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z @ 0x18006D8B8 (-_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z.c)
 */

int dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__()
{
  char *v0; // rcx
  void *v1; // rcx
  _QWORD **v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  char *v5; // rcx
  int result; // eax
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  void *Block; // [rsp+38h] [rbp+10h] BYREF

  DeleteCriticalSection(&stru_1804205C8);
  if ( xmmword_1804205B0 )
  {
    CoTaskMemFree(xmmword_1804205B0);
    xmmword_1804205B0 = 0LL;
  }
  *(&xmmword_1804205B0 + 1) = 0LL;
  qword_1804205C0 = 0LL;
  if ( *((_QWORD *)&xmmword_180420590 + 1) )
  {
    CoTaskMemFree(*((LPVOID *)&xmmword_180420590 + 1));
    *((_QWORD *)&xmmword_180420590 + 1) = 0LL;
  }
  xmmword_1804205A0 = 0LL;
  if ( xmmword_180420580 )
  {
    CoTaskMemFree(xmmword_180420580);
    xmmword_180420580 = 0LL;
  }
  *(&xmmword_180420580 + 1) = 0LL;
  *(_QWORD *)&xmmword_180420590 = 0LL;
  if ( qword_180420568 )
  {
    CoDecrementMTAUsage(qword_180420568);
    qword_180420568 = 0LL;
  }
  v0 = (char *)qword_180420558;
  qword_180420558 = 0LL;
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  DeleteCriticalSection(&stru_180420530);
  DeleteCriticalSection(&stru_180420500);
  v1 = (void *)xmmword_1804204D0;
  if ( (_QWORD)xmmword_1804204D0 )
  {
    Block = (void *)xmmword_1804204D0;
    v7 = (qword_1804204E0 - xmmword_1804204D0) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v7 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&Block, &v7);
      v1 = Block;
    }
    operator delete(v1);
    qword_1804204E0 = 0LL;
    xmmword_1804204D0 = 0LL;
  }
  v2 = (_QWORD **)qword_1804204C0;
  **((_QWORD **)qword_1804204C0 + 1) = 0LL;
  v3 = *v2;
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 );
  }
  operator delete(qword_1804204C0);
  v5 = (char *)qword_1804204A0;
  qword_1804204A0 = 0LL;
  result = (_DWORD)v5 - 1;
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(v5);
  return result;
}
