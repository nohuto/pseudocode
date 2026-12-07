/*
 * XREFs of NlShimvSwitchNetBufferListEventNotifyFn
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall NlShimvSwitchNetBufferListEventNotifyFn(
        int a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6)
{
  int v6; // ebx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  __int64 v12; // [rsp+48h] [rbp-10h]

  v6 = 0;
  v7 = a1 - 1;
  if ( !v7 )
  {
    goto LABEL_6;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    goto LABEL_6;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    goto LABEL_6;
  }
  v10 = v9 - 2;
  if ( !v10 )
  {
    FwppDereferencevSwitchNblContext(a5);
    return (unsigned int)v6;
  }
  if ( v10 == 7 )
  {
LABEL_6:
    LODWORD(v12) = 0;
    v6 = FwppNetBufferListAssociateContext(
           1LL,
           a3,
           a4,
           a5,
           a6,
           0LL,
           0LL,
           0LL,
           (__int64)NlShimvSwitchNetBufferListEventNotifyFn,
           v12);
    if ( v6 >= 0 )
    {
      FwppReferencevSwitchNblContext(a5);
    }
  }
  return (unsigned int)v6;
}
