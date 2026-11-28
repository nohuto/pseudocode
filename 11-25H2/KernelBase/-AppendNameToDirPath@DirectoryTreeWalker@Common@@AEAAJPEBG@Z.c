/*
 * XREFs of ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x180153B64
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x1801541F0 (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C60 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BA9F0 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

ULONG __fastcall Common::DirectoryTreeWalker::AppendNameToDirPath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v5; // rax
  NTSTATUS v6; // eax
  char *v7; // r10
  __int16 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  __int64 v13; // r9
  unsigned __int64 v14; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 2);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFF )
    return 206;
  v5 = *((_QWORD *)this + 1);
  v14 = 0LL;
  *(_WORD *)(v5 + 2 * v3) = 92;
  ++*((_QWORD *)this + 2);
  *(_WORD *)(*((_QWORD *)this + 1) + 2LL * *((_QWORD *)this + 2)) = 0;
  v6 = RtlStringCchLengthW(a2, 0x8000LL, &v14);
  v9 = *((_QWORD *)this + 2);
  if ( v6 >= 0 )
  {
    v12 = v14;
    v13 = *((_QWORD *)this + 1);
    if ( v9 + v14 > 0x7FFF )
    {
      *((_QWORD *)this + 2) = v9 - 1;
      *(_WORD *)(v13 + 2 * (v9 - 1)) = v8;
      return 206;
    }
    RtlStringCchCatW(*((unsigned __int16 **)this + 1), 0x8000LL, v7);
    *((_QWORD *)this + 2) += v12;
    return 0;
  }
  else
  {
    v10 = v9 - 1;
    v11 = *((_QWORD *)this + 1);
    *((_QWORD *)this + 2) = v10;
    *(_WORD *)(v11 + 2 * v10) = v8;
    return RtlNtStatusToDosErrorNoTeb(v6);
  }
}
