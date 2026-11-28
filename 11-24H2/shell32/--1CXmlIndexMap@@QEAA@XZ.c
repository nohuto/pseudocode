/*
 * XREFs of ??1CXmlIndexMap@@QEAA@XZ @ 0x18048E070
 * Callers:
 *     ??1CXPContext@@QEAA@XZ @ 0x18048DFC8 (--1CXPContext@@QEAA@XZ.c)
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180129C34 (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 */

void __fastcall CXmlIndexMap::~CXmlIndexMap(CXmlIndexMap *this, __int64 a2)
{
  if ( *((_QWORD *)this + 2) )
    CByteHashTable::_RemoveCallback(this, a2, 0LL, 0LL);
}
