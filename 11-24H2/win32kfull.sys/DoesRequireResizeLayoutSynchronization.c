/*
 * XREFs of ?DoesRequireResizeLayoutSynchronization@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     _IsTopLevelWindow
 *     Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DoesRequireResizeLayoutSynchronization(struct tagWND *a1)
{
  unsigned int v2; // ebx
  __int64 j; // rcx
  __int64 i; // rcx

  v2 = 0;
  if ( IsTopLevelWindow((__int64)a1) && *(char *)(*((_QWORD *)a1 + 5) + 25LL) < 0 )
  {
    if ( (unsigned int)Feature_SynchronizedLayoutPublicApi__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *((int *)a1 + 95) < 0 )
      {
        return 1;
      }
      else
      {
        for ( i = *((_QWORD *)a1 + 14); i; i = *(_QWORD *)(i + 88) )
        {
          if ( *(char *)(*(_QWORD *)(i + 40) + 25LL) < 0 )
          {
            return 1;
          }
        }
      }
    }
    else
    {
      for ( j = *((_QWORD *)a1 + 14); j; j = *(_QWORD *)(j + 88) )
      {
        if ( *(char *)(*(_QWORD *)(j + 40) + 25LL) < 0 )
        {
          return 1;
        }
      }
    }
  }
  return v2;
}
