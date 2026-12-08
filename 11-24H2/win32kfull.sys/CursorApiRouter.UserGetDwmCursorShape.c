/*
 * XREFs of ?UserGetDwmCursorShape@CursorApiRouter@@QEAAKKREAXKREAK@Z
 * Callers:
 *     NtUserGetDwmCursorShape
 * Callees:
 *     ?UserGetDwmCursorShape@Api@Cursor@InputTraceLogging@@SAXW4UserGetDwmCursorShapeResult@123@KK@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     memmove
 */

__int64 __fastcall CursorApiRouter::UserGetDwmCursorShape(
        CursorApiRouter *this,
        int a2,
        void *volatile a3,
        unsigned int a4,
        unsigned int *volatile a5)
{
  struct W32_PUSH_LOCK *v5; // rbx
  unsigned int v10; // esi
  __int64 v12; // r8

  v5 = (CursorApiRouter *)((char *)this + 56);
  W32AcquirePushLockExclusiveEx((PULONG_PTR)this + 7, 0);
  v10 = 0;
  if ( *((_QWORD *)this + 8) )
  {
    if ( a2 == *((_DWORD *)this + 19) )
    {
      if ( a3 )
      {
        v12 = *((unsigned int *)this + 18);
        if ( a4 >= (unsigned int)v12 )
        {
          InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(0LL, a4, v12);
          memmove(a3, *((const void **)this + 8), *((unsigned int *)this + 18));
          *a5 = *((_DWORD *)this + 18);
          Win32FreePool(*((void **)this + 8));
          *((_QWORD *)this + 8) = 0LL;
          *((_DWORD *)this + 18) = 0;
        }
        else
        {
          *a5 = *((_DWORD *)this + 18);
          InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(2LL, a4, *((unsigned int *)this + 18));
          v10 = 8;
        }
      }
      else
      {
        *a5 = *((_DWORD *)this + 18);
        InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(3LL, a4, *((unsigned int *)this + 18));
      }
    }
    else
    {
      InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(1LL, a4, *((unsigned int *)this + 18));
      v10 = 87;
    }
    W32ReleasePushLockExclusiveEx(v5, 0);
    return v10;
  }
  else
  {
    InputTraceLogging::Cursor::Api::UserGetDwmCursorShape(4LL, a4, *((unsigned int *)this + 18));
    W32ReleasePushLockExclusiveEx(v5, 0);
    return 87LL;
  }
}
