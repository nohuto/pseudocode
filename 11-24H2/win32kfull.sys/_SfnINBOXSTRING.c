/*
 * XREFs of ?_SfnINBOXSTRING@@YA_JJPEAUtagWND@@I_K_J1P6A_JXZKPEAUtagSMS@@@Z
 * Callers:
 *     SfnINCBOXSTRING
 *     SfnINLBOXSTRING
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleNoSecure
 *     SfnDWORD
 *     SfnINSTRING
 *     SfnINSTRINGNULL
 */

unsigned __int8 *__fastcall _SfnINBOXSTRING(
        int a1,
        struct tagWND *a2,
        unsigned int a3,
        ULONG_PTR a4,
        int *a5,
        unsigned __int64 Destination,
        __int64 (*a7)(void),
        char a8,
        struct tagSMS *a9)
{
  __int64 *v11; // rbx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ecx
  int v17; // eax

  v11 = (__int64 *)a2;
  if ( a2 )
  {
    v13 = *(_QWORD *)a2;
  }
  else
  {
    v13 = 0LL;
  }
  LOBYTE(a2) = 1;
  if ( !HMValidateHandleNoSecure(v13, (__int64)a2) )
  {
    return 0LL;
  }
  v16 = *((_DWORD *)PtiCurrent(v15, v14) + 425);
  if ( v16 == 1 )
  {
    return (unsigned __int8 *)SfnDWORD(v11, a3, a4, (__int64)a5, Destination, (__int64)a7);
  }
  if ( v16 != 2 )
  {
    return 0LL;
  }
  v17 = 399;
  if ( a1 != 678 )
  {
    v17 = 332;
  }
  if ( a3 == v17 )
  {
    return (unsigned __int8 *)SfnINSTRINGNULL(v11, a3, a4, a5, Destination, (__int64)a7, a8, (__int64)a9);
  }
  else
  {
    return SfnINSTRING(v11, a3, a4, a5, Destination, (__int64)a7, a8, (__int64)a9);
  }
}
