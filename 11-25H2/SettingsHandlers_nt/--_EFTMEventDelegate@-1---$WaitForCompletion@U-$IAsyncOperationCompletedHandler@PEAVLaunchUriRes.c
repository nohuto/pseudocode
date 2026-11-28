/*
 * XREFs of ??_EFTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@EEAAPEAXI@Z @ 0x180104BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1FTMEventDelegate@?1???$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAVLaunchUriResult@System@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z@EEAA@XZ @ 0x180104B50 (--1FTMEventDelegate@-1---$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAVLaunchUriResu.c)
 */

void *__fastcall `WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>>'::`2'::FTMEventDelegate::`vector deleting destructor'(
        void *Block,
        char a2)
{
  `WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::System::LaunchUriResult *>,Windows::Foundation::IAsyncOperation<Windows::System::LaunchUriResult *>>'::`2'::FTMEventDelegate::~FTMEventDelegate((__int64)Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
