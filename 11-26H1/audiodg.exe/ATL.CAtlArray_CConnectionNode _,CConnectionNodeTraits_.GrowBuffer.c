/*
 * XREFs of ?GrowBuffer@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@AEAA_N_K@Z
 * Callers:
 *     ?Add@?$CAtlArray@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAA_KAEBQEAVCConnectionNode@@@Z
 *     ?AddAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?AddAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?CommitConnections@CAPONode@@QEAAJXZ
 * Callees:
 *     ?AtlCrtErrorCheck@ATL@@YAHH@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 */

char __fastcall ATL::CAtlArray<CConnectionNode *,CConnectionNodeTraits>::GrowBuffer(__int64 a1, size_t a2)
{
  size_t v2; // rax
  size_t v3; // rdi
  size_t v5; // rcx
  size_t v6; // rdx
  size_t v7; // rax
  void *v8; // rbp
  size_t v9; // r8
  unsigned int v10; // esi
  void *v12; // rax

  v2 = *(_QWORD *)(a1 + 16);
  v3 = a2;
  if ( a2 <= v2 )
  {
    return 1;
  }
  v5 = *(int *)(a1 + 24);
  v6 = v5;
  if ( *(_QWORD *)a1 )
  {
    if ( !(_DWORD)v5 )
    {
      v6 = v3 - v2;
      if ( v3 - v2 <= v2 >> 1 )
      {
        v6 = v2 >> 1;
      }
    }
    v7 = v6 + v2;
    if ( v3 < v7 )
    {
      v3 = v7;
    }
    v8 = calloc(v3, 8uLL);
    if ( v8 )
    {
      v9 = 8LL * *(_QWORD *)(a1 + 8);
      if ( v9 )
      {
        if ( !*(_QWORD *)a1 )
        {
          v10 = 22;
          *(_DWORD *)_o__errno() = 22;
          invalid_parameter_noinfo();
          goto LABEL_11;
        }
        memcpy_0(v8, *(const void **)a1, v9);
      }
      v10 = 0;
LABEL_11:
      ATL::AtlCrtErrorCheck(v10);
      free(*(void **)a1);
      *(_QWORD *)a1 = v8;
LABEL_12:
      *(_QWORD *)(a1 + 16) = v3;
      return 1;
    }
  }
  else
  {
    if ( v5 > v3 )
    {
      v3 = v5;
    }
    v12 = calloc(v3, 8uLL);
    *(_QWORD *)a1 = v12;
    if ( v12 )
    {
      goto LABEL_12;
    }
  }
  return 0;
}
