/*
 * XREFs of HmgFreeObjectAttr
 * Callers:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     bDeleteBrush
 *     GreSetBrushOwner
 *     NtGdiCreateRectRgn
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     PALLOCNOZ
 */

void __fastcall HmgFreeObjectAttr(__int64 a1)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v3; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  _QWORD *v5; // rdi
  __int64 v6; // r8
  _QWORD *v7; // rbx
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  _ERESOURCE *v11; // [rsp+30h] [rbp+8h] BYREF

  CurrentThread = GreGetCurrentThread();
  if ( a1 && CurrentThread )
  {
    if ( !*((_QWORD *)CurrentThread + 5) )
    {
      *((_QWORD *)CurrentThread + 5) = a1;
      return;
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v3);
    v5 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        SEMOBJ<20>::SEMOBJ<20>(&v11);
        v7 = v5 + 26;
        v8 = (_QWORD *)v5[26];
        if ( v8 == v5 + 26 || *((_DWORD *)v8 + 4) == 170 )
        {
          v8 = PALLOCNOZ(0x568uLL, 1717658183LL, v6);
          if ( !v8 )
          {
            goto LABEL_9;
          }
          v10 = *v7;
          if ( *(_QWORD **)(*v7 + 8LL) != v7 )
          {
            __fastfail(3u);
          }
          *v8 = v10;
          v8[1] = v7;
          *(_QWORD *)(v10 + 8) = v8;
          *v7 = v8;
          *((_DWORD *)v8 + 4) = 0;
        }
        v9 = *((unsigned int *)v8 + 4);
        *((_DWORD *)v8 + 4) = v9 + 1;
        v8[v9 + 3] = a1;
        v5[6] = a1;
LABEL_9:
        SEMOBJ<20>::vUnlock(&v11, (__int64)v8, v6);
      }
    }
  }
}
