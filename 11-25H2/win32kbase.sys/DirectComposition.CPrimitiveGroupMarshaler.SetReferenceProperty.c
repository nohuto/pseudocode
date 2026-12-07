/*
 * XREFs of ?SetReferenceProperty@CPrimitiveGroupMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 */

__int64 __fastcall DirectComposition::CPrimitiveGroupMarshaler::SetReferenceProperty(
        DirectComposition::CResourceMarshaler **this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  unsigned int v8; // ebx
  __int64 i; // rax

  if ( a3 != 2 )
  {
    return 3221225485LL;
  }
  v8 = 0;
  if ( a4 )
  {
    for ( i = *((unsigned int *)a4 + 9); (unsigned int)i < 0xBE; LODWORD(i) = dword_140281DA0[i] )
    {
      if ( (_DWORD)i == 155 )
      {
        goto LABEL_8;
      }
    }
    return (unsigned int)-1073741811;
  }
  else
  {
LABEL_8:
    if ( a4 != this[7] )
    {
      if ( a4 )
      {
        DirectComposition::CResourceMarshaler::AddRef(a4);
      }
      DirectComposition::CApplicationChannel::ReleaseResource(a2, this[7]);
      this[7] = a4;
    }
    *((_DWORD *)this + 4) &= ~0x20u;
    *a5 = 1;
  }
  return v8;
}
