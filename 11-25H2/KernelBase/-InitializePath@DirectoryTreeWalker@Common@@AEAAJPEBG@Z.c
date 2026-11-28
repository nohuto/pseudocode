/*
 * XREFs of ?InitializePath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180153DF8
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1801541F0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCD0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C64C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CC0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C60 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z @ 0x180153F60 (-IsRootValidToWalk@DirectoryTreeWalker@Common@@CAJPEBGPEA_KPEA_N22@Z.c)
 */

__int64 __fastcall Common::DirectoryTreeWalker::InitializePath(Common::DirectoryTreeWalker *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  unsigned __int16 *v5; // rbx
  unsigned __int16 *v6; // rdi
  __int64 v7; // r10
  unsigned __int16 *v8; // r8
  unsigned __int16 *v9; // rcx
  bool v10; // [rsp+30h] [rbp-10h] BYREF
  unsigned __int16 *v11; // [rsp+38h] [rbp-8h] BYREF
  bool v12; // [rsp+80h] [rbp+40h] BYREF
  bool v13; // [rsp+88h] [rbp+48h] BYREF

  v11 = 0LL;
  v12 = 0;
  v10 = 0;
  v13 = 0;
  result = Common::DirectoryTreeWalker::IsRootValidToWalk(a2, (unsigned __int64 *)&v11, &v12, &v10, &v13);
  if ( !(_DWORD)result )
  {
    v5 = v11;
    if ( !v12 )
    {
      if ( v13 )
        v5 = v11 + 3;
      else
        v5 = v11 + 2;
    }
    if ( (unsigned __int64)v5 <= 0x7FFF )
    {
      v11 = 0LL;
      Common::GlobalHeap::Alloc(0x10000uLL, (void **)&v11);
      v6 = v11;
      if ( v11 )
      {
        if ( v12 )
        {
          RtlStringCchCopyW((char *)v11, 0x8000LL, (char *)a2);
        }
        else
        {
          if ( v13 )
          {
            RtlStringCchCopyW((char *)v11, 0x8000LL, (char *)L"\\\\?\\UNC\\");
            v8 = a2 + 2;
          }
          else
          {
            RtlStringCchCopyW((char *)v11, 0x8000LL, (char *)L"\\\\?\\");
            v8 = a2;
          }
          RtlStringCchCatW(v6, v7, (char *)v8);
        }
        if ( v6[(_QWORD)v5 - 1] == 92 )
        {
          v6[(_QWORD)v5 - 1] = 0;
          v5 = (unsigned __int16 *)((char *)v5 - 1);
        }
        v9 = (unsigned __int16 *)*((_QWORD *)this + 1);
        if ( v9 != v6 )
        {
          Common::GlobalHeap::Free(v9);
          *((_QWORD *)this + 1) = v6;
        }
        *((_QWORD *)this + 2) = v5;
        result = 0LL;
        *((_QWORD *)this + 3) = v5;
      }
      else
      {
        return 14LL;
      }
    }
    else
    {
      return 206LL;
    }
  }
  return result;
}
