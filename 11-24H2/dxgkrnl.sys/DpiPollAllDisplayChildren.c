/*
 * XREFs of DpiPollAllDisplayChildren
 * Callers:
 *     DpiAcpiHandleAcpiEvent
 * Callees:
 *     DpiFdoIsPostDevice
 *     DpiPollDisplayChildren
 */

void __fastcall DpiPollAllDisplayChildren(__int64 a1, __int128 *a2)
{
  __int64 v2; // rbx
  char v3; // si
  __int64 v5; // rdi
  __int64 *v6; // r8
  __int64 *i; // rax
  __int64 *v8; // rdx
  __int64 v9; // rcx
  __int64 *v10; // rdi
  __int64 v11; // rcx

  v2 = qword_14016BF48;
  v3 = 0;
  v5 = qword_14016BF48;
  if ( *(_QWORD *)v5 != v5 )
  {
    do
    {
      if ( v3 )
      {
        break;
      }
      KeWaitForSingleObject((PVOID)(v5 + 72), Executive, 0, 0, 0LL);
      v6 = *(__int64 **)(v5 + 56);
      for ( i = v6; ; i = v8 )
      {
        v8 = (__int64 *)*i;
        if ( (__int64 *)*i == v6 )
        {
          break;
        }
        if ( *((_DWORD *)i + 4) == 1953656900
          && *((_DWORD *)i + 5) == 2
          && *((_DWORD *)i + 677)
          && DpiFdoIsPostDevice(i[3]) )
        {
          DpiPollDisplayChildren(v9, 6u, a2);
          v3 = 1;
          break;
        }
      }
      KeReleaseMutex((PRKMUTEX)(v5 + 72), 0);
      v5 = *(_QWORD *)v5;
      v2 = qword_14016BF48;
    }
    while ( *(_QWORD *)v5 != qword_14016BF48 );
    if ( *(_QWORD *)v2 != v2 )
    {
      do
      {
        KeWaitForSingleObject((PVOID)(v2 + 72), Executive, 0, 0, 0LL);
        v10 = *(__int64 **)(v2 + 56);
        if ( (__int64 *)*v10 != v10 )
        {
          do
          {
            if ( *((_DWORD *)v10 + 4) == 1953656900
              && *((_DWORD *)v10 + 5) == 2
              && *((_DWORD *)v10 + 677)
              && !DpiFdoIsPostDevice(v10[3]) )
            {
              DpiPollDisplayChildren(v11, 6u, a2);
            }
            v10 = (__int64 *)*v10;
          }
          while ( *v10 != *(_QWORD *)(v2 + 56) );
        }
        KeReleaseMutex((PRKMUTEX)(v2 + 72), 0);
        v2 = *(_QWORD *)v2;
      }
      while ( *(_QWORD *)v2 != qword_14016BF48 );
    }
  }
}
