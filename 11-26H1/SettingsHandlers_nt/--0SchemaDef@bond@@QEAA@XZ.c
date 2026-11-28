/*
 * XREFs of ??0SchemaDef@bond@@QEAA@XZ @ 0x180059578
 * Callers:
 *     ?NewSchemaDef@?$SchemaCache@UUnknown@bond@@X@detail@bond@@SA?AUSchemaDef@3@XZ @ 0x18005DC38 (-NewSchemaDef@-$SchemaCache@UUnknown@bond@@X@detail@bond@@SA-AUSchemaDef@3@XZ.c)
 * Callees:
 *     ??0?$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ @ 0x18001F650 (--0-$nullable@UTypeDef@bond@@X@bond@@QEAA@XZ.c)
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
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>((_QWORD *)this + 4);
  bond::nullable<bond::TypeDef,void>::nullable<bond::TypeDef,void>((_QWORD *)(v1 + 40));
  result = v2;
  *(_BYTE *)(v2 + 48) = v4;
  return result;
}
