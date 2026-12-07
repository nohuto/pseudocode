/*
 * XREFs of ?RemoveAt@?$CSimpleMap@PEAU_SEB_RPC_PUBLISH_DATA@@PEAXV?$CSimpleMapEqualHelper@PEAU_SEB_RPC_PUBLISH_DATA@@PEAX@ATL@@@ATL@@QEAAHH@Z
 * Callers:
 *     PubSebUnregisterRpc
 * Callees:
 *     ?memmove_s@Checked@ATL@@YAXPEAX_KPEBX1@Z
 */

__int64 __fastcall ATL::CSimpleMap<_SEB_RPC_PUBLISH_DATA *,void *,ATL::CSimpleMapEqualHelper<_SEB_RPC_PUBLISH_DATA *,void *>>::RemoveAt(
        __int64 a1,
        int a2)
{
  __int64 v2; // rdi
  int v3; // edx
  void *v4; // rax
  void *v5; // rax
  __int64 result; // rax

  v2 = a2;
  if ( a2 < 0 )
  {
    return 0LL;
  }
  v3 = dword_1803F9928;
  if ( (int)v2 >= dword_1803F9928 )
  {
    return 0LL;
  }
  if ( (_DWORD)v2 != dword_1803F9928 - 1 )
  {
    ATL::Checked::memmove_s(
      (ATL::Checked *)((char *)Block + 8 * v2),
      8LL * (dword_1803F9928 - (int)v2),
      (char *)Block + 8 * v2 + 8,
      8LL * (dword_1803F9928 - (int)v2 - 1));
    ATL::Checked::memmove_s(
      (ATL::Checked *)((char *)qword_1803F9920 + 8 * v2),
      8LL * (dword_1803F9928 - (int)v2),
      (char *)qword_1803F9920 + 8 * v2 + 8,
      8LL * (dword_1803F9928 - (int)v2 - 1));
    v3 = dword_1803F9928;
  }
  v4 = _recalloc(Block, v3 - 1, 8uLL);
  if ( v4 || dword_1803F9928 == 1 )
  {
    Block = v4;
  }
  v5 = _recalloc(qword_1803F9920, dword_1803F9928 - 1, 8uLL);
  if ( v5 || dword_1803F9928 == 1 )
  {
    qword_1803F9920 = v5;
  }
  result = 1LL;
  --dword_1803F9928;
  return result;
}
