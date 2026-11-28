/*
 * XREFs of ?Contract@URL_STRING@@QEAAXH@Z @ 0x1801065F4
 * Callers:
 *     ?BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z @ 0x180014AC0 (-BlendUrls@@YAJAEAVURL@@0PEAVURL_STRING@@K@Z.c)
 *     ?FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z @ 0x180016010 (-FeedPath@URL@@QEAAXPEAVURL_STRING@@H@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall URL_STRING::Contract(URL_STRING *this, int a2)
{
  __int64 v2; // r8
  __int64 v3; // rax
  int *v4; // rdx
  __int64 v5; // rax
  int v6; // edx

  v2 = (unsigned int)(*((_DWORD *)this + 1) - 2);
  if ( *(_DWORD *)this == 10 )
  {
    if ( !a2 && *(_WORD *)(*((_QWORD *)this + 72) + 2 * v2) == 47 )
      return;
    v4 = (int *)((char *)this + 8);
    do
      v2 = (unsigned int)(v2 - 1);
    while ( (unsigned int)v2 >= *((_DWORD *)this + 2) - 1 && *(_WORD *)(*((_QWORD *)this + 72) + 2 * v2) != 47 );
  }
  else
  {
    if ( !a2 )
    {
      v3 = *((_QWORD *)this + 72);
      if ( *(_WORD *)(v3 + 2 * v2) == 47 || *(_WORD *)(v3 + 2 * v2) == 92 )
        return;
    }
    do
    {
      v2 = (unsigned int)(v2 - 1);
      v4 = (int *)((char *)this + 8);
      if ( (unsigned int)v2 < *((_DWORD *)this + 2) - 1 )
        break;
      v5 = *((_QWORD *)this + 72);
      if ( *(_WORD *)(v5 + 2 * v2) == 47 )
        break;
    }
    while ( *(_WORD *)(v5 + 2 * v2) != 92 );
  }
  v6 = *v4;
  if ( (unsigned int)v2 >= v6 - 1 )
    v6 = v2 + 2;
  *((_DWORD *)this + 1) = v6;
}
