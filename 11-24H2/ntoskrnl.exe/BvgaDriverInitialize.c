/*
 * XREFs of BvgaDriverInitialize
 * Callers:
 *     InbvDriverInitialize
 * Callees:
 *     _strupr
 *     BvgaSaveResources
 *     FindBitmapResource
 *     strstr
 */

char __fastcall BvgaDriverInitialize(unsigned int a1, __int64 a2, unsigned int a3)
{
  unsigned int v4; // edi
  char result; // al
  char *v6; // rcx
  char *v7; // rax
  __int64 v8; // rbx
  PVOID BitmapResource; // rax

  v4 = a1;
  if ( BvgaBootDriverFullyInitialized == 1 )
  {
    return 1;
  }
  BootDriverLock = 0LL;
  if ( a1 == 1 && !BvgaDisplayState )
  {
    v6 = *(char **)(a2 + 216);
    if ( v6 )
    {
      v7 = strupr(v6);
      if ( v7 )
      {
        strstr(v7, "BOOTLOGO");
      }
    }
  }
  result = VidInitialize(v4);
  BvgaBootDriverInstalled = result;
  if ( result )
  {
    if ( v4 != 1 )
    {
      return BvgaBootDriverInstalled;
    }
    BvgaBootDriverFullyInitialized = 1;
    ResourceCount = a3;
    if ( a3 <= 7 )
    {
      if ( !a3 )
      {
LABEL_14:
        BvgaSaveResources();
        BvgaProgressState = 0;
        dword_140F8ED54 = 10000;
        dword_140F8ED58 = 100;
        return BvgaBootDriverInstalled;
      }
    }
    else
    {
      ResourceCount = 7;
    }
    do
    {
      v8 = v4 - 1;
      BitmapResource = FindBitmapResource(v4++, &ResourceSize[v8]);
      ResourceList[v8] = (__int64)BitmapResource;
    }
    while ( v4 <= ResourceCount );
    goto LABEL_14;
  }
  return result;
}
