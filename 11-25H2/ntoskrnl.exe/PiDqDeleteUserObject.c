/*
 * XREFs of PiDqDeleteUserObject
 * Callers:
 *     PiDqDeleteUserObjectFromLoadedHives
 * Callees:
 *     _PnpCtxRegDeleteKey
 *     _PnpCtxRegDeleteTree
 *     ExFreePoolWithTag
 *     PiDqGetRelativeObjectRegPath
 *     wcsrchr
 */

__int64 __fastcall PiDqDeleteUserObject(void *a1, unsigned __int16 *a2, int a3)
{
  int RelativeObjectRegPath; // ebp
  unsigned int v7; // edi
  int v8; // ebx
  unsigned int i; // ebx
  wchar_t *v10; // rax
  const WCHAR *v11; // r8
  PVOID P; // [rsp+58h] [rbp+20h] BYREF

  P = 0LL;
  RelativeObjectRegPath = PiDqGetRelativeObjectRegPath(a2, a3, &P);
  if ( RelativeObjectRegPath >= 0 )
  {
    RelativeObjectRegPath = PnpCtxRegDeleteTree(*(__int64 *)&PiPnpRtlCtx, a1, (const WCHAR *)P);
    v7 = 2;
    v8 = a3 - 1;
    if ( v8 )
    {
      if ( v8 != 2 )
      {
        goto LABEL_2;
      }
      v7 = 1;
    }
    for ( i = 0; i < v7; ++i )
    {
      v10 = wcsrchr((const wchar_t *)P, 0x5Cu);
      if ( v10 )
      {
        v11 = (const WCHAR *)P;
        *v10 = 0;
        if ( (int)PnpCtxRegDeleteKey(*(__int64 *)&PiPnpRtlCtx, a1, v11) < 0 )
        {
          break;
        }
      }
    }
  }
LABEL_2:
  if ( P )
  {
    ExFreePoolWithTag(P, 'XpnP');
  }
  return (unsigned int)RelativeObjectRegPath;
}
