/*
 * XREFs of W32pThreadCallout
 * Callers:
 *     <none>
 * Callees:
 *     FreeW32Thread
 *     GreIsCurrentProcessSystemCritical
 *     UserSetLastError
 */

__int64 __fastcall W32pThreadCallout(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  int v4; // edi
  int W32ThreadImpl; // ebp

  v2 = a2;
  if ( (unsigned int)GreIsCurrentProcessSystemCritical(a1, a2) )
  {
    W32ThreadImpl = 0;
    if ( !v2 )
    {
      W32ThreadImpl = AllocateW32ThreadImpl(a1);
    }
    v4 = GdiThreadCallout(a1, v2);
    if ( !v2 )
    {
      if ( W32ThreadImpl < 0 )
      {
        return (unsigned int)v4;
      }
      if ( v4 < 0 )
      {
        goto LABEL_8;
      }
    }
    if ( v2 == 1 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    if ( !v2 )
    {
      v4 = AllocateW32ThreadImpl(a1);
      if ( v4 < 0 )
      {
        UserSetLastError(8);
        return (unsigned int)v4;
      }
    }
    v4 = DCompositionThreadCallout(a1, v2);
    if ( v4 >= 0 )
    {
      v4 = GdiThreadCallout(a1, v2);
      if ( v4 >= 0 )
      {
        v4 = UserThreadCallout(a1, v2);
        if ( v4 < 0 )
        {
          if ( !v2 )
          {
            GdiThreadCalloutCleanup(a1);
LABEL_8:
            FreeW32Thread(a1);
            return (unsigned int)v4;
          }
        }
        else
        {
          v4 = 0;
          if ( !v2 )
          {
            return (unsigned int)v4;
          }
        }
      }
    }
    if ( v2 == 1 || v4 < 0 )
    {
      goto LABEL_8;
    }
  }
  return (unsigned int)v4;
}
