/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594_____lambda_a7c34c2cb40c1f86baa5750523166594___ @ 0x18017D390
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___ @ 0x18017F354 (Windows--Internal--ComTaskPool--QueueTask__lambda_a7c34c2cb40c1f86baa5750523166594___.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B28 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594___::CTaskWrapper__lambda_a7c34c2cb40c1f86baa5750523166594_____lambda_a7c34c2cb40c1f86baa5750523166594___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx
  __int64 v5; // rax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a1 + 16 != a2 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
    *(_QWORD *)a2 = 0LL;
  }
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  v4 = (_QWORD *)(a2 + 56);
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  v5 = *(_QWORD *)(a2 + 8);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = v5;
  *(_BYTE *)(a1 + 48) = 0;
  *(_BYTE *)(a2 + 32) = 1;
  *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 40);
  *(_DWORD *)(a1 + 64) = *(_DWORD *)(a2 + 48);
  *(_DWORD *)(a1 + 68) = *(_DWORD *)(a2 + 52);
  *(_QWORD *)(a1 + 72) = 0LL;
  if ( a1 + 72 != a2 + 56 )
  {
    *(_QWORD *)(a1 + 72) = *v4;
    *v4 = 0LL;
  }
  *(_DWORD *)(a1 + 80) = *(_DWORD *)(a2 + 64);
  *(_QWORD *)a1 = &off_1803DF830;
  return a1;
}
