/*
 * XREFs of ?_FilterFileContents@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x1800CD170
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x1800CEC58 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1800CEE78 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterFileContents(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  unsigned int v8; // eax
  int v9; // ebx
  unsigned int v10; // ebx
  unsigned int DefaultEffect; // r8d
  unsigned int v13; // [rsp+30h] [rbp-18h]

  if ( (*((_DWORD *)this + 20) & 0x202) == 0x200 )
  {
    v8 = *((_DWORD *)this + 21);
  }
  else
  {
    v9 = 3;
    if ( a2->dwAspect != 3 )
    {
      if ( a2->dwAspect == 4 || *((char *)this + 80) < 0 )
      {
        v9 = 4;
        v8 = 4;
      }
      else
      {
        v8 = 1;
      }
      goto LABEL_10;
    }
    v8 = 1;
  }
  v9 = v8;
LABEL_10:
  v10 = a4 & v9;
  DefaultEffect = 0;
  if ( a6 )
  {
    DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v10, a4, v8);
    *a6 = DefaultEffect;
  }
  CFSDropTarget::_AddVerbs(a5, v10, DefaultEffect, 7u, 8u, 0xBu, v13, a7);
  return 0LL;
}
