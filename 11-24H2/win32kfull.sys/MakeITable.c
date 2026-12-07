/*
 * XREFs of ?MakeITable@@YAHPEAEPEAURGBX@@H@Z
 * Callers:
 *     ?bGenColorXlate555@XEPALOBJ@@QEAAHXZ
 *     ?vInit256Rainbow@XEPALOBJ@@QEAAXXZ
 * Callees:
 *     ??0?$SEMOBJ@$0N@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?inv_cmap@@YAXHPEAURGBX@@HPEAKPEAE@Z
 *     ?MakeITable256@@YAHPEAE@Z
 *     ?MakeITableMono@@YAHPEAE@Z
 *     ?MakeITableVGA@@YAHPEAE@Z
 *     ?vUnlock@?$SEMOBJ@$0N@@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall MakeITable(Gre::Base *a1, struct RGBX *a2, int a3)
{
  int v3; // r15d
  int v4; // edi
  unsigned __int8 *v6; // rbx
  unsigned __int8 *v7; // rsi
  struct Gre::Base::SESSION_GLOBALS *v8; // r12
  unsigned int v9; // ebp
  __int64 v10; // r10
  int v11; // r8d
  struct RGBX *v12; // r9
  const void *v13; // rdx
  unsigned int *v14; // rax
  __int64 v15; // r8
  unsigned int *v16; // r12
  __int64 v18; // r14
  __int64 v19; // [rsp+70h] [rbp+8h]
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF

  v3 = 0;
  v4 = a3;
  v6 = (unsigned __int8 *)a1;
  v7 = (unsigned __int8 *)a1;
  if ( a2 )
  {
    v8 = Gre::Base::Globals(a1);
    SEMOBJ<13>::SEMOBJ<13>(&v20, v8);
    v9 = 1;
    v10 = *(_QWORD *)(W32GetSessionState() + 96);
    v19 = v10;
    if ( v4 >= 20 )
    {
      v11 = 0;
      v12 = a2;
      do
      {
        if ( *(_DWORD *)v12 != *((_DWORD *)v8 + v11 % 20 + 920) )
        {
          break;
        }
        ++v11;
        v12 = (struct RGBX *)((char *)v12 + 4);
      }
      while ( v11 < v4 );
      if ( v11 == v4 )
      {
        v13 = *(const void **)(v10 + 20136);
        if ( v13 )
        {
          memmove(v6, v13, 0x8000uLL);
LABEL_13:
          SEMOBJ<13>::vUnlock(&v20);
          return v9;
        }
        v7 = (unsigned __int8 *)Win32AllocPool(0x8000LL, 1886221383LL);
        v4 = 20;
        if ( !v7 )
        {
          v7 = v6;
        }
      }
    }
    v14 = (unsigned int *)Win32AllocPool(0x20000LL, 1886221383LL);
    v16 = v14;
    if ( v14 )
    {
      inv_cmap(v4, a2, v15, v14, v7);
      Win32FreePool(v16);
      v3 = 1;
      if ( v7 != v6 )
      {
        memmove(v6, v7, 0x8000uLL);
        *(_QWORD *)(v19 + 20136) = v7;
      }
    }
    else if ( v7 != v6 )
    {
      Win32FreePool(v7);
    }
    v9 = v3;
    goto LABEL_13;
  }
  switch ( a3 )
  {
    case 2:
      return MakeITableMono((bool *)a1);
    case 16:
      return MakeITableVGA((unsigned __int8 *)a1);
    case 20:
      MakeITableVGA((unsigned __int8 *)a1);
      v9 = 1;
      v18 = 0x8000LL;
      do
      {
        if ( *v6 >= 8u )
        {
          *v6 -= 16;
        }
        ++v6;
        --v18;
      }
      while ( v18 );
      return v9;
    case 256:
      return MakeITable256((unsigned __int8 *)a1);
    default:
      return 0LL;
  }
}
