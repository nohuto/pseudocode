/*
 * XREFs of VidSchiHandleControlEvent
 * Callers:
 *     VidSchFlushAdapter
 *     VidSchiWaitForSchedulerEvents
 * Callees:
 *     VidSchFlushAdapter
 *     VidSchiResume
 *     VidSchiSetSchedulerStatus
 *     VidSchTerminateAdapter
 */

LONG __fastcall VidSchiHandleControlEvent(struct _VIDSCH_GLOBAL *a1)
{
  int v1; // edx
  int v3; // edx
  int v4; // edx
  LONG result; // eax

  v1 = *((_DWORD *)a1 + 93);
  if ( *((_DWORD *)a1 + 92) != v1 )
  {
    v3 = v1 - 1;
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 == 1 )
        {
          *((_DWORD *)a1 + 811) = 3;
          VidSchFlushAdapter(a1, 17);
          return VidSchiSetSchedulerStatus((__int64)a1, 3, 1);
        }
      }
      else
      {
        return VidSchTerminateAdapter(a1);
      }
    }
    else
    {
      return VidSchiResume((__int64)a1);
    }
  }
  return result;
}
