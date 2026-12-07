/*
 * XREFs of ?Create@CAdapter@@SAJAEBUCSM_TOKEN_ADAPTER_INFO@@IPEAPEAV1@@Z
 * Callers:
 *     ?PopulateFromInfo@CAdapterCollection@@QEAAJPEAUCSM_TOKEN_ADAPTER_INFO@@PEAPEAXI@Z
 * Callees:
 *     ??0CAdapter@@IEAA@I@Z
 *     ??_GCAdapter@@IEAAPEAXI@Z
 *     ?Initialize@CAdapter@@IEAAJAEBUCSM_TOKEN_ADAPTER_INFO@@@Z
 */

__int64 __fastcall CAdapter::Create(LUID *a1, int a2, D3DKMT_HANDLE **a3)
{
  int v6; // edi
  CAdapter *Pool2; // rax
  CAdapter *v8; // rax
  D3DKMT_HANDLE *v9; // rbx

  *a3 = 0LL;
  v6 = -1073741801;
  Pool2 = (CAdapter *)ExAllocatePool2(POOL_FLAG_PAGED, 0xC8uLL, 'caMT');
  if ( Pool2 )
  {
    v8 = CAdapter::CAdapter(Pool2, a2);
    v9 = (D3DKMT_HANDLE *)v8;
    if ( v8 )
    {
      v6 = CAdapter::Initialize(v8, a1);
      if ( v6 < 0 )
      {
        CAdapter::`scalar deleting destructor'(v9);
      }
      else
      {
        *a3 = v9;
      }
    }
  }
  return (unsigned int)v6;
}
