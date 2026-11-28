/*
 * XREFs of ?AppendNameToDirPath@DirectoryTreeWalker@Common@@AEAAJPEBG@Z @ 0x18015A77C
 * Callers:
 *     ?Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z @ 0x18015ADEC (-Walk@DirectoryTreeWalker@Common@@QEAAJPEBGI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800723F0 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BD110 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 */

ULONG __fastcall Common::DirectoryTreeWalker::AppendNameToDirPath(
        Common::DirectoryTreeWalker *this,
        const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  NTSTATUS v8; // eax
  unsigned __int16 *v9; // r10
  unsigned __int64 v10; // r11
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned __int64 v13; // rdi
  __int64 v14; // rcx
  unsigned __int64 v15; // [rsp+30h] [rbp+8h] BYREF

  v3 = *((_QWORD *)this + 2);
  if ( (unsigned __int64)(v3 + 1) > 0x7FFF )
    return 206;
  *(_WORD *)(*((_QWORD *)this + 1) + 2 * v3) = 92;
  v6 = ++*((_QWORD *)this + 2);
  v7 = *((_QWORD *)this + 1);
  v15 = 0LL;
  *(_WORD *)(v7 + 2 * v6) = 0;
  v8 = RtlStringCchLengthW(a2, 0x8000LL, &v15);
  v11 = *((_QWORD *)this + 2);
  v12 = *((_QWORD *)this + 1);
  if ( v8 >= 0 )
  {
    v13 = v15;
    if ( v11 + v15 > v10 )
    {
      v14 = v11 - 1;
      *((_QWORD *)this + 2) = v14;
      *(_WORD *)(v12 + 2 * v14) = 0;
      return 206;
    }
    RtlStringCchCatW(*((unsigned __int16 **)this + 1), 0x8000LL, v9);
    *((_QWORD *)this + 2) += v13;
    return 0;
  }
  else
  {
    *((_QWORD *)this + 2) = v11 - 1;
    *(_WORD *)(v12 + 2 * (v11 - 1)) = 0;
    return RtlNtStatusToDosErrorNoTeb(v8);
  }
}
