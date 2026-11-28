/*
 * XREFs of _tlgEnableCallback @ 0x140033A80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400B1010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tlgEnableCallback(
        LPCGUID a1,
        int a2,
        unsigned __int8 a3,
        __int64 a4,
        ULONGLONG a5,
        PEVENT_FILTER_DESCRIPTOR a6,
        _QWORD *a7)
{
  int v8; // ecx

  if ( a7 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        if ( a3 )
          v8 = a3 + 1;
        else
          v8 = 256;
        *(_DWORD *)a7 = v8;
        a7[2] = a4;
        a7[3] = a5;
      }
    }
    else
    {
      *(_DWORD *)a7 = 0;
    }
    if ( a7[5] )
      ((void (__fastcall *)(LPCGUID))a7[5])(a1);
  }
}
