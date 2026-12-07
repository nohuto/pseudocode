/*
 * XREFs of ??1KRefHolder@?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@QEAA@XZ
 * Callers:
 *     ?ndisBindEnumerateProtocolDrivers@@YAXP6AXPEAXV?$KRef@UNDIS_BIND_PROTOCOL_DRIVER@@@@@Z0@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall KRef<NDIS_BIND_PROTOCOL_DRIVER>::KRefHolder::~KRefHolder(_QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rdx
  _QWORD *result; // rax

  v2 = (void *)a1[3];
  a1[3] = 0LL;
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'rtSK');
  }
  v3 = a1[1];
  if ( *(_QWORD **)(v3 + 8) != a1 + 1 || (result = (_QWORD *)a1[2], (_QWORD *)*result != a1 + 1) )
  {
    __fastfail(3u);
  }
  *result = v3;
  *(_QWORD *)(v3 + 8) = result;
  return result;
}
