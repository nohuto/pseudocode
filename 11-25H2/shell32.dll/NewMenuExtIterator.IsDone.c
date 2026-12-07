/*
 * XREFs of ?IsDone@NewMenuExtIterator@@QEAA_NXZ
 * Callers:
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 *     ?Current@NewMenuExtIterator@@QEAA_NPEAUNEWOBJECTINFO@@PEAPEAUHKEY__@@@Z
 * Callees:
 *     ?IsRegDone@NewMenuExtIterator@@AEAA_NXZ
 */

char __fastcall NewMenuExtIterator::IsDone(NewMenuExtIterator *this)
{
  char v1; // dl

  v1 = 0;
  if ( !*(_QWORD *)this || *(_QWORD *)(*(_QWORD *)this + 8LL) >= *(_QWORD *)(*(_QWORD *)this + 16LL) )
  {
    if ( NewMenuExtIterator::IsRegDone(this) )
    {
      return 1;
    }
  }
  return v1;
}
