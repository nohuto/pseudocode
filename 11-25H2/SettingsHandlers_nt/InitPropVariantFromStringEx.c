/*
 * XREFs of InitPropVariantFromStringEx @ 0x1801F4528
 * Callers:
 *     ?RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItemArray@@@Z @ 0x1801F35C4 (-RetrieveImageSourceDirectoriesFromRegistry@Personalization@SystemSettings@@YAJPEAPEAUIShellItem.c)
 *     ?g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z @ 0x1801FA350 (-g_ConvertStringToPIDL@Personalization@SystemSettings@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z.c)
 * Callees:
 *     ?TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z @ 0x1801F402C (-TextToBinary@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEBGPEAUIStream@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall InitPropVariantFromStringEx(__int16 *a1, __int64 a2, __int64 a3)
{
  int v5; // ebx
  IStream *v6; // rax
  __int64 v7; // rcx
  IStream *v8; // rsi

  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  v5 = -2147024809;
  if ( *a1 )
  {
    v6 = SHCreateMemStream(0LL, 0x400u);
    v8 = v6;
    if ( v6 )
    {
      v5 = TextToBinary(v7, a1, v6);
      if ( v5 >= 0 )
        v5 = ((__int64 (__fastcall *)(IStream *, GUID *, __int64))v8->QueryInterface)(
               v8,
               &GUID_0000000c_0000_0000_c000_000000000046,
               a3 + 8);
      ((void (__fastcall *)(IStream *))v8->Release)(v8);
      if ( v5 >= 0 )
      {
        *(_WORD *)a3 = 66;
        return (unsigned int)v5;
      }
    }
    else
    {
      v5 = -2147024882;
    }
  }
  *(_OWORD *)a3 = 0LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  return (unsigned int)v5;
}
