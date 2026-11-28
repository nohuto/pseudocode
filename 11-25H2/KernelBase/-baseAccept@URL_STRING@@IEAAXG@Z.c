/*
 * XREFs of ?baseAccept@URL_STRING@@IEAAXG@Z @ 0x180036060
 * Callers:
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x1800333A0 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 *     ?Accept@URL_STRING@@QEAAXG@Z @ 0x1800344A0 (-Accept@URL_STRING@@QEAAXG@Z.c)
 *     ?FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z @ 0x180034C40 (-FeedQueryAndFragment@URL@@QEAAXPEAVURL_STRING@@@Z.c)
 *     ?FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z @ 0x180035580 (-FeedHttpServer@URL@@AEAAXPEAVURL_STRING@@@Z.c)
 *     ?NotifyFragment@URL_STRING@@QEAAXXZ @ 0x1801259B0 (-NotifyFragment@URL_STRING@@QEAAXXZ.c)
 * Callees:
 *     LocalFree @ 0x18000A0B0 (LocalFree.c)
 *     LocalAlloc @ 0x18000A370 (LocalAlloc.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 */

void __fastcall URL_STRING::baseAccept(URL_STRING *this, __int16 a2)
{
  int v3; // edx
  unsigned int v4; // ecx
  HLOCAL v5; // rdi
  int v6; // eax
  int v7; // eax

  if ( *((_DWORD *)this + 11) && a2 == 92 )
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
      v6 = *((_DWORD *)this + 1);
      if ( v5 )
      {
        memcpy_0(v5, *((const void **)this + 72), 2LL * (unsigned int)(v6 - 1));
        if ( *((_DWORD *)this + 6) > 0x100u )
          LocalFree(*((HLOCAL *)this + 72));
        v7 = 2 * *((_DWORD *)this + 6);
        *((_QWORD *)this + 72) = v5;
        *((_DWORD *)this + 6) = v7;
      }
      else
      {
        *((_DWORD *)this + 1) = v6 - 1;
        *((_DWORD *)this + 13) = 1;
      }
    }
  }
}
