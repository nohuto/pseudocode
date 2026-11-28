/*
 * XREFs of ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180017C90
 * Callers:
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x180015990 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180016010 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180016B30 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180017340 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x18012ADC0 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 * Callees:
 *     LocalFree @ 0x180031020 (LocalFree.c)
 *     LocalAlloc @ 0x180031330 (LocalAlloc.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 */

void __fastcall URL_STRING::baseAccept(URL_STRING *this, __int16 a2)
{
  int v3; // edx
  unsigned int v4; // ecx
  HLOCAL v5; // rax
  HLOCAL v6; // rdi
  unsigned int v7; // ecx

  if ( a2 == 92 && *((_DWORD *)this + 11) )
    a2 = 47;
  *(_WORD *)(*((_QWORD *)this + 72) + 2LL * (unsigned int)(*((_DWORD *)this + 1) - 1)) = a2;
  v3 = *((_DWORD *)this + 1);
  v4 = *((_DWORD *)this + 6);
  *((_DWORD *)this + 1) = v3 + 1;
  if ( v3 + 1 > v4 )
  {
    if ( *((_DWORD *)this + 13) )
    {
      *((_DWORD *)this + 1) = v3;
    }
    else
    {
      v5 = LocalAlloc(0x40u, 4LL * v4);
      v6 = v5;
      v7 = *((_DWORD *)this + 1) - 1;
      if ( v5 )
      {
        memcpy_0(v5, *((const void **)this + 72), 2LL * v7);
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        *((_DWORD *)this + 6) *= 2;
        *((_QWORD *)this + 72) = v6;
      }
      else
      {
        *((_DWORD *)this + 1) = v7;
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
}
