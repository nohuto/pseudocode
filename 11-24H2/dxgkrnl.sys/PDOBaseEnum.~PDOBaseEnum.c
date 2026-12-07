/*
 * XREFs of ??1PDOBaseEnum@@QEAA@XZ
 * Callers:
 *     ?FinalizeCSAccountingAndSendETW@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

void __fastcall PDOBaseEnum::~PDOBaseEnum(PDOBaseEnum *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v1);
  }
}
