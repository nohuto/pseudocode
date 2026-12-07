/*
 * XREFs of HmgFreeDcAttrFastOpt
 * Callers:
 *     ?FreeDCAttributesFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?vDelete@XDCOBJ@@QEAAXK@Z
 *     GrepDeleteDC
 *     HmgFreeDcAttr
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     PALLOCNOZ
 */

void __fastcall HmgFreeDcAttrFastOpt(__int64 a1, __int64 a2)
{
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v5; // rcx
  _QWORD *CurrentProcessWin32Process; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rsi
  __int64 v9; // r8
  _QWORD *v10; // rbx
  _QWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  _ERESOURCE *v14; // [rsp+38h] [rbp+10h] BYREF

  CurrentThread = GreGetCurrentThread();
  if ( a2 && CurrentThread )
  {
    if ( !*((_QWORD *)CurrentThread + 4) )
    {
      *((_QWORD *)CurrentThread + 4) = a2;
      return;
    }
    CurrentProcessWin32Process = (_QWORD *)PsGetCurrentProcessWin32Process(v5);
    v8 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      if ( *CurrentProcessWin32Process )
      {
        v14 = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
        GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v7, v14);
        v10 = v8 + 24;
        v11 = (_QWORD *)v8[24];
        if ( v11 == v8 + 24 || *((_DWORD *)v11 + 4) == 11 )
        {
          v11 = PALLOCNOZ(0x70uLL, 1717789767LL, v9);
          if ( !v11 )
          {
LABEL_14:
            SEMOBJ<20>::vUnlock(&v14, (__int64)v11, v9);
            return;
          }
          v12 = *v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 )
          {
            __fastfail(3u);
          }
          *v11 = v12;
          v11[1] = v10;
          *(_QWORD *)(v12 + 8) = v11;
          *v10 = v11;
          *((_DWORD *)v11 + 4) = 0;
        }
        v13 = *((unsigned int *)v11 + 4);
        *((_DWORD *)v11 + 4) = v13 + 1;
        v11[v13 + 3] = a2;
        v8[5] = a2;
        goto LABEL_14;
      }
    }
  }
}
