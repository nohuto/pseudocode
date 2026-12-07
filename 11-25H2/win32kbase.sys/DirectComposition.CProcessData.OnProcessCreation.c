/*
 * XREFs of ?OnProcessCreation@CProcessData@DirectComposition@@SAJPEAU_W32PROCESS@@@Z
 * Callers:
 *     DCompositionProcessCallout
 * Callees:
 *     ??_GCProcessData@DirectComposition@@AEAAPEAXI@Z
 *     ?OnProcessCreation@CChannel@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?OnProcessCreation@CConnection@DirectComposition@@SAJPEAVCProcessData@2@@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     memset
 */

__int64 __fastcall DirectComposition::CProcessData::OnProcessCreation(struct _W32PROCESS *a1)
{
  struct DirectComposition::CProcessData *v2; // rax
  struct DirectComposition::CProcessData *v3; // rbx
  int v4; // edi

  v2 = (struct DirectComposition::CProcessData *)Win32AllocPoolWithQuotaZInitImpl((__int64)a1, 0x48uLL, 1685078852LL);
  v3 = v2;
  if ( !v2 )
  {
    v4 = -1073741801;
LABEL_7:
    v3 = 0LL;
    goto LABEL_5;
  }
  memset(v2, 0, 0x48uLL);
  *((_BYTE *)v3 + 48) = 0;
  v4 = DirectComposition::CConnection::OnProcessCreation(v3);
  if ( v4 >= 0 )
  {
    v4 = DirectComposition::CChannel::OnProcessCreation(v3);
  }
  if ( v4 < 0 )
  {
    DirectComposition::CProcessData::`scalar deleting destructor'(v3);
    goto LABEL_7;
  }
LABEL_5:
  *((_QWORD *)a1 + 32) = v3;
  return (unsigned int)v4;
}
