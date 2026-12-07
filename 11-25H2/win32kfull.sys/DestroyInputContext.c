/*
 * XREFs of ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 * Callers:
 *     NtUserDestroyInputContext
 * Callees:
 *     ?AssociateInputContext@@YAPEAUHIMC__@@PEAUtagWND@@PEAUtagIMC@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall DestroyInputContext(struct tagIMC *a1)
{
  __int64 v1; // rdi
  struct tagBWL *v3; // rax
  __int64 v4; // rdx
  struct tagBWL *v5; // rbp
  __int64 v6; // rax
  int v8; // ecx
  _QWORD *i; // rsi
  struct tagWND *v10; // rax

  v1 = *((_QWORD *)a1 + 2);
  if ( (struct tagTHREADINFO *)v1 != PtiCurrent() )
  {
    v8 = 5;
LABEL_8:
    UserSetLastError(v8);
    return 0LL;
  }
  if ( a1 == *(struct tagIMC **)(v1 + 840) )
  {
    v8 = 87;
    goto LABEL_8;
  }
  v3 = BuildHwndList(
         *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 496) + 8LL) + 24LL) + 112LL),
         3LL,
         v1,
         1);
  v5 = v3;
  if ( v3 )
  {
    for ( i = (_QWORD *)((char *)v3 + 32); *i != 1LL; ++i )
    {
      v10 = (struct tagWND *)HMValidateHandleNoSecure(*i, 1);
      if ( v10 )
      {
        v4 = *(_QWORD *)a1;
        if ( *(_QWORD *)(*((_QWORD *)v10 + 5) + 208LL) == *(_QWORD *)a1 )
        {
          AssociateInputContext(v10, *(struct tagIMC **)(v1 + 840));
        }
      }
    }
    FreeHwndList(v5, v4);
  }
  v6 = _HMPheFromObject((__int64)a1);
  if ( (*(_BYTE *)(v6 + 25) & 1) == 0 )
  {
    HMDestroyUnlockedObject(v6);
  }
  return 1LL;
}
