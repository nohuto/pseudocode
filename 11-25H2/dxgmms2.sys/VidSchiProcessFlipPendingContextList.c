/*
 * XREFs of VidSchiProcessFlipPendingContextList
 * Callers:
 *     VidSchiClearFlipDevice
 * Callees:
 *     ?VidSchiUpdateFlipContextStatus@@YAHPEAU_VIDSCH_CONTEXT@@@Z
 */

__int64 __fastcall VidSchiProcessFlipPendingContextList(__int64 a1, __int64 a2)
{
  _QWORD **v2; // rbx
  unsigned int i; // esi
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _QWORD **v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rdx
  _QWORD *v11; // r8
  _QWORD *v12; // rdx

  v2 = (_QWORD **)(a2 + 3752);
  for ( i = 0; ; i |= VidSchiUpdateFlipContextStatus((struct _VIDSCH_CONTEXT *)(v6 - 5)) )
  {
    v6 = *v2;
    if ( *v2 == v2 )
    {
      break;
    }
    if ( (_QWORD **)v6[1] != v2 || (v7 = (_QWORD *)*v6, *(_QWORD **)(*v6 + 8LL) != v6) )
    {
LABEL_12:
      __fastfail(3u);
    }
    *v2 = v7;
    v7[1] = v2;
    v6[1] = 0LL;
    *v6 = 0LL;
  }
  v8 = (_QWORD **)(a2 + 3768);
  while ( 1 )
  {
    v9 = *v8;
    if ( *v8 == v8 )
    {
      return i;
    }
    if ( (_QWORD **)v9[1] != v8 )
    {
      goto LABEL_12;
    }
    v10 = (_QWORD *)*v9;
    if ( *(_QWORD **)(*v9 + 8LL) != v9 )
    {
      goto LABEL_12;
    }
    *v8 = v10;
    v11 = v9 + 19;
    v10[1] = v8;
    *v9 = 0LL;
    v9[1] = 0LL;
    if ( !v9[19] )
    {
      v12 = *(_QWORD **)(a1 + 16);
      if ( *v12 != a1 + 8 )
      {
        goto LABEL_12;
      }
      *v11 = a1 + 8;
      v9[20] = v12;
      *v12 = v11;
      *(_QWORD *)(a1 + 16) = v11;
      *(_BYTE *)(a1 + 24) = 0;
    }
  }
}
