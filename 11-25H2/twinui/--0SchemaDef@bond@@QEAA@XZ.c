/*
 * XREFs of ??0SchemaDef@bond@@QEAA@XZ @ 0x1800960D4
 * Callers:
 *     ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ @ 0x1800FCFC4 (-NewSchemaDef@-$SchemaCache@UUnknown@bond@@X@detail@bond@@SA-AUSchemaDef@3@XZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x18004AF40 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall bond::SchemaDef::SchemaDef(bond::SchemaDef *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 result; // rax
  char v4; // r8

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 10;
  *((_WORD *)this + 14) = 0;
  Microsoft::WRL::WeakRef::WeakRef((bond::SchemaDef *)((char *)this + 32));
  Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)(v1 + 40));
  result = v2;
  *(_BYTE *)(v2 + 48) = v4;
  return result;
}
