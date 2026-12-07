/*
 * XREFs of MagpComposeDesktop
 * Callers:
 *     zzzComposeDesktop
 * Callees:
 *     DwmAsyncMagnCreate
 *     DwmAsyncMagnSetDesktopColorTransform
 *     DwmAsyncMagnSetWindowColorTransform
 *     DwmAsyncMagnSetWindowFilterList
 *     DwmAsyncMagnSetWindowSharedTextures
 */

void __fastcall MagpComposeDesktop(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rbx
  void *v6; // rax
  _QWORD *i; // rdi
  __int64 *j; // rbx
  __int64 *v9; // rdx
  __int64 **v10; // rax
  BOOL v11; // r12d
  __int64 v12; // r13
  __int64 v13; // rbp
  void *v14; // rax
  __int64 v15; // rdx
  __int64 **v16; // rax
  _QWORD *v17; // rbp
  __int64 v18; // r13
  void *v19; // rax
  __int64 *v20; // rcx
  __int64 *v21; // rax
  __int64 v22; // r13
  __int64 v23; // rbp
  void *v24; // rax
  __int64 *v25; // rcx
  __int64 *v26; // rax
  __int64 v27; // r13
  __int64 v28; // rbp
  void *v29; // rax

  v2 = *(_QWORD *)(a2 + 240);
  if ( v2 )
  {
    v5 = ***(_QWORD ***)(a2 + 8);
    v6 = (void *)ReferenceDwmApiPort(a1, a2);
    DwmAsyncMagnSetDesktopColorTransform(v6, v5, (__int128 *)(v2 + 120));
  }
  for ( i = (_QWORD *)*a1; i != a1; i = (_QWORD *)*i )
  {
    for ( j = (__int64 *)i[5]; j != i + 5; j = (__int64 *)*j )
    {
      v9 = (__int64 *)j[3];
      if ( v9 != (__int64 *)-1LL )
      {
        v10 = *(__int64 ***)(a2 + 8);
        v11 = (*(_DWORD *)(v9[5] + 288) & 0xF) != 0;
        v12 = **v10;
        if ( v9 )
        {
          v13 = *v9;
        }
        else
        {
          v13 = 0LL;
        }
        v14 = (void *)ReferenceDwmApiPort(*v10, v9);
        DwmAsyncMagnCreate(v14, v13, v12, v11);
        if ( (j[2] & 4) != 0 )
        {
          v16 = *(__int64 ***)(a2 + 8);
          v17 = (_QWORD *)j[3];
          v18 = **v16;
          if ( v17 )
          {
            v17 = (_QWORD *)*v17;
          }
          v19 = (void *)ReferenceDwmApiPort(*v16, v15);
          DwmAsyncMagnSetWindowColorTransform(v19, (__int64)v17, v18, (__int128 *)(j + 15));
        }
        if ( (j[2] & 8) != 0 )
        {
          v20 = **(__int64 ***)(a2 + 8);
          v21 = (__int64 *)j[3];
          v22 = *v20;
          if ( v21 )
          {
            v23 = *v21;
          }
          else
          {
            v23 = 0LL;
          }
          v24 = (void *)ReferenceDwmApiPort(v20, v15);
          DwmAsyncMagnSetWindowFilterList(v24, v23, v22, (int *)j + 56);
        }
        if ( (j[2] & 0x10) != 0 )
        {
          v25 = **(__int64 ***)(a2 + 8);
          v26 = (__int64 *)j[3];
          v27 = *v25;
          if ( v26 )
          {
            v28 = *v26;
          }
          else
          {
            v28 = 0LL;
          }
          v29 = (void *)ReferenceDwmApiPort(v25, v15);
          DwmAsyncMagnSetWindowSharedTextures(v29, v28, v27, (__int64)(j + 30));
        }
      }
      *((_DWORD *)j + 4) &= ~0x20u;
    }
  }
}
